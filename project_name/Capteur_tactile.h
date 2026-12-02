# ifndef CAPTEUR_TACTILE_H
#define CAPTEUR_TACTILE_H

#include "Capteur.h"

class Capteur_tactile : public Capteur {
public:
    Capteur_tactile(uint8_t p, const std::string& n = "Capteur Tactile");
    
    bool estActif() const override;
    bool chatPresent() const;
};

#endif 