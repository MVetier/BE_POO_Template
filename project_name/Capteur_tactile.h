# ifndef CAPTEUR_TACTILE_H
#define CAPTEUR_TACTILE_H

#include "Capteur.h"

class Capteur_tactile : public Capteur {
public:
    Capteur_tactile(uint8_t p, const std::string& n = "Capteur Tactile");
    void init() override ;
    bool estActif() const;
    bool chatPresent() const;
};

#endif 