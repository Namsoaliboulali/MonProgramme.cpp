
#ifndef MANGA_H
#define MANGA_H

#include <string>
#include <optional>

using namespace std;

class Manga {

private:
    // Attributs privés : ils sont protégés contre
    // les modifications directes depuis l'extérieur.
    int id;
    string titre;
    optional<int> chapitres;
    double score;

public:
    // Constructeur : permet de créer un objet Manga.
    Manga(int id, const string& titre,
          optional<int> chapitres, double score);

    // Getters : permettent de consulter les attributs.
    int getId() const;
    const string& getTitre() const;
    optional<int> getChapitres() const;
    double getScore() const;

    // Setters : permettent de modifier certains attributs.
    void setTitre(const string& nouveauTitre);
    bool setChapitres(optional<int> nouveauxChapitres);
    bool setScore(double nouveauScore);

    // Afficher les informations d'un manga.
    void afficherInformations() const;
};

#endif
