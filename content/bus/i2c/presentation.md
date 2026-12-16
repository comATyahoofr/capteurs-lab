***
I2C est un **bus série synchrone bidirectionnel half-duplex**, où plusieurs équipements, principaux ou secondaires, peuvent être connectés au bus.

Les échanges ont toujours lieu entre un seul équipement principal et un (ou tous les) équipement(s) secondaire(s), toujours à l'initiative du principal (jamais de principal à principal ou de secondaire à secondaire). Cependant, rien n'empêche un composant de passer du statut de principal à secondaire et réciproquement.

La connexion est réalisée par l'intermédiaire de deux lignes :
**SDA** (Serial Data Line) : ligne bidirectionnelle de données,
**SCL** (Serial Clock Line) : ligne bidirectionnelle d'horloge de synchronisation.
Il ne faut également pas oublier la masse qui doit être commune aux équipements.

Les deux lignes SDA et SCL sont tirées au niveau de tension VDD à travers des résistances de pull-up (RP).

Le nombre maximum d'équipements est limité par le nombre d'adresses disponibles, 7 bits d'adressage et un bit R/W (lecture ou écriture), soit **128 périphériques**
***



	
	