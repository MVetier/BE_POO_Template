#ifndef CAPTEUR_H
#define CAPTEUR_H

#include "Component.h"
#include <string>

class Capteur : public Component {
public:
    Capteur(uint8_t p, const std::string& n);
    virtual ~Capteur() = default;

    // Méthode virtuelle pure : renvoie l'état ou la mesure du capteur
    virtual bool estActif() const = 0;

    // Redéfinition d'opérateur (1 pt au barème) : permet d'écrire "if (capteur == true)"
    bool operator==(bool etat) const;
};

#endif