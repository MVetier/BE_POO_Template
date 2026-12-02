#include "Capteur_tactile.h"

#include <stdexcept>

Capteur_tactile::Capteur_tactile(uint8_t p, const std::string& n) : Capteur(p, n) {}

void Capteur_tactile::init()
{
    pinMode(pin, INPUT) ; 
}

bool Capteur_tactile::estActif() const {
    return digitalRead(pin) == HIGH;
}

bool Capteur_tactile::chatPresent() const {
    return estActif();
}