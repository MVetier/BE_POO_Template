#ifndef ECRANLCD_H
#define ECRANLCD_H

#include <rgb_lcd.h>
#include "Actionneur.h"
#include <string>

class EcranLCD : public Actionneur {
private:
    rgb_lcd lcd;

public:
    EcranLCD();
    void init() override;
    void activer() override;
    void desactiver() override;
    void afficher(const std::string& ligne1, const std::string& ligne2 = "");
    void couleur(uint8_t r, uint8_t g, uint8_t b);
};

#endif