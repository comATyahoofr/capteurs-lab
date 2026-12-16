# Le protocole USB HID (Human Interface Device)

## 1. Définition et principe

Le standard **USB HID** (*Human Interface Device*, classe USB `0x03`) est la norme universelle permettant aux périphériques d'interaction humaine (claviers, souris, manettes, joysticks, tablettes graphiques) de communiquer avec un ordinateur.

* **Plug & Play natif** : Windows, macOS, Linux et les consoles intègrent déjà les pilotes HID génériques. Aucun pilote constructeur n'est requis.
* **Auto-description** : Le périphérique explique lui-même à l'ordinateur quelles commandes il possède dès le branchement.

---

## 2. Fonctionnement technique en 3 étapes

### A. L'énumération (la carte d'identité)
Lors du branchement USB, l'ordinateur interroge le périphérique qui lui transmet trois informations clés :
1. **Identifiants (VID / PID)** : Codes du fabricant et du produit.
2. **Classe d'interface (`0x03`)** : Indique qu'il s'agit d'un appareil HID.
3. **Report Descriptor (Descripteur de rapport)** : Plan détaillé en octets décrivant la structure des données (nombre de boutons, plages de valeurs des axes, unités).

### B. L'échange de paquets : les « Reports »
Une fois configuré, le périphérique échange de minuscules paquets de données appelés **Reports** :
* **Input Report (Périphérique → PC)** : État des boutons, position des axes ou déplacement du curseur.
* **Output Report (PC → Périphérique)** : Retour d'état (voyants LED clavier, moteurs de vibration).
* **Feature Report (Bidirectionnel)** : Paramétrage avancé et calibrage.

### C. Le transfert par interruption (Interrupt Transfer)
Pour garantir une réactivité immédiate sans attendre les gros transferts de fichiers sur le bus USB :
* L'ordinateur interroge régulièrement le périphérique (**polling**) à intervalle fixe (généralement toutes les **1 ms à 10 ms**, soit de **100 Hz à 1000 Hz**).
* La latence reste faible et constante.

---

## 3. Comparatif des principaux périphériques HID

| Type de périphérique | Nature des données envoyées | Exemple concret |
| :--- | :--- | :--- |
| **Clavier** | Codes de touches appuyées / relâchées | Touche `A`, `Espace`, raccourci `Ctrl + C` |
| **Souris** | **Déplacement relatif** (`ΔX`, `ΔY`) + clics + molette | Bouger le curseur de `+5 px` à droite |
| **Joystick / Manette** | **Position absolue** (`X`, `Y`, `Z`) + états des boutons | Manche incliné à `512 / 1023`, bouton 1 actif |

*Note : Un même appareil peut être **composite**, c'est-à-dire combiner plusieurs fonctions HID simultanément sur un seul câble USB (ex. : joystick + clavier).*

---

## 4. Application sur cartes Arduino

| Carte Arduino | Microcontrôleur | Support USB HID | Capacités principales |
| :--- | :--- | :--- | :--- |
| **Arduino Pro Micro / Leonardo** | ATmega32U4 | **Oui (natif)** | Clavier (`Keyboard.h`), Souris (`Mouse.h`), Manette/Joystick (`Joystick.h`) |
| **Arduino UNO R4 WiFi / Minima** | Renesas RA4M1 | **Oui (natif)** | Clavier (`Keyboard.h`) et Souris (`Mouse.h`) officiels |
| **Arduino Uno R3 / Nano / Pro Mini** | ATmega328P | **Non** | Port série uniquement (nécessite une puce externe ou un firmware modifié) |
