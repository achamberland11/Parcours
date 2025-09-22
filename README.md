# Parcours-Unreal
Parcours pour le cours de création d'outils pour moteur de jeu (Unreal Engine 5)

## Parcours 3   
### Ajouts
- Ajout d'un tab switcher dans le widget. Permet de naviguer entre plusieurs sections (pour l'instant il en existe 3).
- Ajout d'une section Actor Selection Tool. Celle-ci permet d'ajouter les Actor sélectionnés dans la scène à un array de sélection. Cet array peut par exemple être utilisé pour modifier les Actor dans l'array individuellement en quelques clics.
- Ajout d'une section Actor Spawning Tool. L'option pour multiplier un acteur sélection (Multiply Actor) est maintenant sous cette section. Le comportement de Multiply Actor a été modifier pour prendre en compte l'array d'objets sélectionnés paramétrés dans la section Actor Selection Tool plutôt que seulement un ojbect sélectionné à la fois.
- Ajout d'une section Actor Transform Tool. Permet d'ajouter un offset sur la position et la rotation des objets sélectionnés (ceux dans l'array). Le offset est calculé à partir d'un maximum et d'un minimum et chaque coordonnées est calculé de manière hasardeuse et individuelle. L'utilisateur peut décidé sur quel(s) axe(s) l'objets se déplacera ou autour quel(s) axe(s) l'objet tournera.

Je me suis inspiré du tutoriel suivant : https://youtu.be/iFM1mFD_LJE?si=giLX7adTqB8FI3KS
Le fonctionnement de certains aspets est différents cependant.
