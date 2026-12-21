#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>
typedef struct {
    int x;
    int y;
} Couple;

bool present(int x, int y, Couple *murs) {
    for (int j = 0; murs[j].x != -1; j++)
        if (murs[j].x == x && murs[j].y == y)
            return true;
    return false;
}
bool voisins(int x, int y, int n) {
    int d = abs(x - y);
    return d == n || (d == 1 && (x - 1) / n == (y - 1) / n);
}

bool pas_doublon(int *c, int taille, int n) {
    bool *vu = calloc(n * n + 1, sizeof(bool));
    bool ok = true;
    for (int i = 0; i < taille && ok; i++) {
        if (vu[c[i]])
            ok = false;
        vu[c[i]] = true;
    }
    free(vu);
    return ok;
}

bool verifier(int *tab, Couple *murs, int *c, int taille, int n) {
    for (int i = 0; i < taille; i++)
        if (c[i] < 1 || c[i] > n * n)
            return false;

    if (taille != n * n)
        return false;

    bool res = true;
    int vp = 0;
    for (int i = 0; i < taille; i++) {
        int v = tab[c[i] - 1];
        if (v != -1) {
            if (v == vp + 1)
                vp = vp + 1;
            else
                res = false;
        }
        if (i + 1 < taille)
            res = res && !(present(c[i], c[i + 1], murs) || present(c[i + 1], c[i], murs))
                      && voisins(c[i], c[i + 1], n);
    }
    return res && pas_doublon(c, taille, n) && tab[c[0] - 1] == 1
               && tab[c[taille - 1] - 1] == vp;
}

int * backtracking(int * tab, Couple * murs, int depart, int arrive, int * res, int actuel, int i, int n) {
    if (i > n*n)
        return NULL;

    if (i == n*n && verifier (tab, murs, res, n*n, n))
        return res;
    if (i == n*n && !verifier (tab, murs, res, n*n, n))
        return NULL;

    if (actuel % n != 0) {
        res[i] = actuel + 1;
        int * r = backtracking(tab,murs,depart,arrive,res, actuel + 1, i + 1, n);
        if (r != NULL)
            return r;
    }
    if (actuel % n != 1) {
        res[i] = actuel - 1;
        int * r = backtracking(tab,murs,depart,arrive,res, actuel - 1, i + 1, n);
        if (r != NULL)
            return r;
    }
    if (actuel + n <= n*n) {
        res[i] = actuel + n;
        int * r = backtracking(tab,murs,depart,arrive,res, actuel + n, i + 1, n);
        if (r != NULL)
            return r;
    }
    if (actuel - n >= 1) {
        res[i] = actuel - n;
        int * r = backtracking(tab,murs,depart,arrive,res, actuel - n, i + 1, n);
        if (r != NULL)
            return r;
    }
    return NULL;

}

int tab[16] = {-1,2,4,-1, 1,-1,-1,-1, -1,-1,-1,-1, -1,3,-1,-1};
Couple murs[] = {{5,6}, {10,11}, {-1,-1}};

int main() {
    int n = 4;
    int * res = malloc(n * n * sizeof(int));
    res[0] = 5;
    backtracking(tab, murs, 5, 3, res, 5, 1, n);
    for (int i = 0; i < n*n; i ++)
        printf("%d  ", res[i]);
    return 0;
}
