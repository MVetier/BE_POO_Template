#include "Capteur.h"

Capteur::Capteur(uint8_t p, const std::string& n) : Component(p, n) {}

bool Capteur::operator==(bool etat) const {
    return estActif() == etat;
}