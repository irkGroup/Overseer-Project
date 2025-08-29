/**
*@file overseer.c
*@author RAZAFINDRAKOTO Zely Karen
*@author RAKOTONDRAINIBE Rohiniana Maria Gracia
*@author ANDRIANATENAINA Iavotra Laurencia
*@date 29 août 2025
*@brief Un programme qui permet de lancer et de surveiller un examen chronométré.
*@details Fonctionnalités :\n
*1-Gestion du temps: démarrage du programme avec une durée prédéfinie (temps de l'examen),un compte à rebours s'affiche(affichage du temps restant),et quand le temps est fini le programme se ferme automatiquement.\n
*2-Surveillance et sécurité lors de l'examen : empêche l'ouverture d'autres fenêtres (navigateur, Terminal),détecte si l'utilisateur met en pause le programme ou si l'utilisateur essaie de stopper ou changer l'horloge .(blocage des raccourcis par exemple(ctrl c ou z), verrouillage des dossiers (resaka permission)\n
*3-Sauvegarde automatique des réponses tous les 5 minutes\n
*4-Authentification:avant de lancer le programme l'étudiant doit entrer son identité et son mot de passe\n
*5-A la fin de l'examen,un fichier est généré avec le nom de l'étudiant,heure de début et fin, tentative de triche, statut terminé ou interrompu.
*/