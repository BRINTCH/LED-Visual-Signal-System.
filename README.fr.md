![BRINTCH — deux impulsions sur D12 toutes les 1,5 seconde](signal.svg)

[English](README.md) · [Programme Arduino](VisualSignal/VisualSignal.ino) · [Simulation Wokwi d’origine](https://wokwi.com/projects/458196040013992961)

**Deux éclats indiquent que la boucle Arduino continue de tourner.** Grâce à `millis()`, la carte reste disponible entre les impulsions pour lire un capteur ou recevoir une commande. Ce voyant ne garantit pas le bon fonctionnement de tous les composants.

## Premier essai

1. Carte débranchée, relie **D12 → résistance de 220 Ω → anode de la LED rouge (+)**. Relie la cathode (patte courte) à **GND**.
2. Ouvre `VisualSignal/VisualSignal.ino` dans Arduino IDE. Choisis la carte et le port, puis téléverse le programme. Aucune bibliothèque supplémentaire à installer.
3. Ouvre le moniteur série à **9 600 bauds**. Envoie `B`, puis `?`. La LED clignote régulièrement et le moniteur affiche `B`.

| Commande | Effet |
| --- | --- |
| `H` | Deux éclats de 100 ms séparés de 100 ms, puis 1 200 ms de pause |
| `B` | 500 ms allumée, 500 ms éteinte |
| `1` / `0` | Allumée en continu / éteinte |
| `?` | Affiche le mode sans interrompre le cycle |

Utilise les majuscules. Chaque sélection relance le cycle. Les autres caractères sont ignorés. Au redémarrage, la carte revient au mode `H`.

![Montage Arduino Uno avec LED et résistance](circuit.png)

Pour essayer la v2 sur Wokwi, remplace le code de la simulation d’origine par le programme de ce dépôt avant de lancer la simulation.

## Vérification

Compilation réussie pour Uno, Nano classique et Mega 2560 avec Arduino AVR Boards 1.8.8. Les [tests C++](tests/signal.cpp) vérifient les durées, les commandes et le retour à zéro du compteur. La procédure figure dans le [guide anglais](README.md#verification). Essai sur carte physique à réaliser.

[Geoffrey Ngoula · BRINTCH](https://github.com/BRINTCH)
