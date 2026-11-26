#include <iostream>
#include "operations.h"
#include <ncurses.h>

void operations::deplacer(vector<vector<int>>& grille, int direction) {
    initscr();
    keypad(stdscr, TRUE); // active la détection des touches spéciales
    noecho();
    curs_set(0);
     int direction = 0; // 0=aucune, 1=haut, 2=bas, 3=gauche, 4=droite
     int c; /* verifie si la  case  a coté  est vide  pour le  déplacer 
     */
    while ((c = getch()) != 'x') {
        
        switch (c) {
            case KEY_UP:    direction = 1; break;
            case KEY_DOWN:  direction = 2; break;
            case KEY_LEFT:  direction = 3; break;
            case KEY_RIGHT: direction = 4; break;
        }
         /*refresh();   va voir  avec l implementation du case  aprés refresh */
    }
    endwin();
}

void operations::fusionner(vector<vector<int>>& grille, int direction) {
    if (direction == 1) {
        for (int col = 0; col < grille[0].size(); col++) {
            for (int row = 1; row < grille.size(); row++) {
                if (grille[row][col] != 0) {
                    int curr = row;
                    while (curr > 0 && grille[curr - 1][col] == 0) {
                        grille[curr - 1][col] = grille[curr][col];
                        grille[curr][col] = 0;
                        curr--;
                    }
                    if (curr > 0 && grille[curr - 1][col] == grille[curr][col]) {
                        grille[curr - 1][col] *= 2;
                        grille[curr][col] = 0;
                    }
                }
            }
        }
    }
    if (direction == 2) {
        for (int col = 0; col < grille[0].size(); col++) {
            for (int row = grille.size() - 2; row >= 0; row--) {
                if (grille[row][col] != 0) {
                    int curr = row;
                    while (curr < grille.size() - 1 && grille[curr + 1][col] == 0) {
                        grille[curr + 1][col] = grille[curr][col];
                        grille[curr][col] = 0;
                        curr++;
                    }
                    if (curr < grille.size() - 1 && grille[curr + 1][col] == grille[curr][col]) {
                        grille[curr + 1][col] *= 2;
                        grille[curr][col] = 0;
                    }
                }
            }
        }
    }
    if (direction == 3) {
        for (int row = 0; row < grille.size(); row++) {
            for (int col = 1; col < grille[row].size(); col++) {
                if (grille[row][col] != 0) {
                    int curr = col;
                    while (curr > 0 && grille[row][curr - 1] == 0) {
                        grille[row][curr - 1] = grille[row][curr];
                        grille[row][curr] = 0;
                        curr--;
                    }
                    if (curr > 0 && grille[row][curr - 1] == grille[row][curr]) {
                        grille[row][curr - 1] *= 2;
                        grille[row][curr] = 0;
                    }
                }
            }
        }
    }
    if (direction == 4) {
        for (int row = 0; row < grille.size(); row++) {
            for (int col = grille[row].size() - 2; col >= 0; col--) {
                if (grille[row][col] != 0) {
                    int curr = col;
                    while (curr < grille[row].size() - 1 && grille[row][curr + 1] == 0) {
                        grille[row][curr + 1] = grille[row][curr];
                        grille[row][curr] = 0;
                        curr++;
                    }
                    if (curr < grille[row].size() - 1 && grille[row][curr + 1] == grille[row][curr]) {
                        grille[row][curr + 1] *= 2;
                        grille[row][curr] = 0;
                    }
                }
            }
        }
    }
}

