# Zip est NP-complet

Le petit papier où je montre que **Zip**, le puzzle quotidien de LinkedIn, est NP-complet quand on le généralise à une grille $n \times n$.

## Le jeu

Une grille, des numéros $1, 2, \dots, k$ et quelques murs. Il faut tracer **un seul chemin** qui :

- part du 1 ;
- passe par les numéros dans l'ordre ;
- ne traverse aucun mur ;
- remplit toutes les cases ;
- finit sur le $k$.

## Le résultat

- **Zip est dans NP :** une solution se vérifie en temps polynomial.
- **Zip est NP-difficile :** par réduction depuis le cycle hamiltonien dans les graphes sous-grilles rectangulaires, prouvé NP-complet par Itai, Papadimitriou et Szwarcfiter (1982, Corollaire 2).

Donc, sauf si P = NP, aucun algorithme ne résout Zip rapidement dans le cas général.

## Question ouverte

Et sans murs ? Si on garde seulement les numéros, Zip reste-t-il NP-difficile ? Je ne sais pas. Si tu as une idée, ouvre une issue.

## Fichiers

- `papier_zip.pdf` : le papier

## Utilisation de l'IA

Un assistant IA (Claude, d'Anthropic) m'a servi pour la mise en forme LaTeX, la recherche bibliographique. Les définitions, la réduction et les preuves sont de moi.

## Référence

A. Itai, C. H. Papadimitriou et J. L. Szwarcfiter. *Hamilton Paths in Grid Graphs*. SIAM Journal on Computing, 11(4):676–686, 1982. doi:10.1137/0211056

## Licence

Texte et figures sous licence [CC BY 4.0](https://creativecommons.org/licenses/by/4.0/).
