
# Système de Parking Intelligent

## Présentation du projet

Ce projet consiste à concevoir un système intelligent de gestion de parking à l'aide d'une carte Arduino.

L'objectif est de faciliter la gestion des places disponibles, de contrôler automatiquement les barrières d'entrée et de sortie et d'informer les utilisateurs sur l'état du parking.

## Fonctionnalités principales

- Gestion de 10 places de stationnement.
- Contrôle automatique des barrières à l'aide de servomoteurs.
- Gestion de l'entrée et de la sortie des véhicules.
- Affichage du nombre de places disponibles.
- Indication de l'état du parking avec des LED :
  - LED verte : places disponibles.
  - LED rouge : parking complet.

## Matériel utilisé

- Arduino
- Capteur de distance 
- Servomoteurs
- LED rouges et vertes
- Boutons poussoirs
- Écran LCD I2C

## Environnement de développement

- Arduino IDE
- Tinkercad (simulation)
- Langage C++ (Arduino)

## Objectif pédagogique

Ce projet permet de mettre en pratique la programmation embarquée, la gestion des entrées et sorties numériques, le contrôle des servomoteurs et l'interaction entre plusieurs composants électroniques.

## Description du projet 

Nous avons utilisé  un capteur de distance pour l'entrer , au lieu d'utiliser un bouton.
Grâce à ça le parking devient plus automatisé, sans oublier la led verte qui permet de savoir s'il existe encore de la place dans le parking . Et à l’inverse, une led rouge pour montrer qu'il n'y a plus de place disponible. Avec un écrans lcd ou serra afficher toutes informations casernants le nombre de place disponible et autre . Nous avons aussi utilisé  deux servo moteurs qui nous servent un peu de barrière, ouvrir et fermer  les barrières . 

## Projet final 

[📷 Voir la photo du système de parking](Projet_final.JPG)

Cas pour un parking complet 

[📷 Voir la photo ](cas_parking_complet.JPG)

Cas quand le parking est complet et que quelqu'un essaie encore de rentrer, la barrière ne s'ouvre pas et l'accès est refusé. 
[📷 Voir la photo ](IMG_5901.JPG)

Cas quand le parking est vide et que quelqu'un appuie sur le bouton .
[📷 Voir la photo ](IMG_5903.JPG)
