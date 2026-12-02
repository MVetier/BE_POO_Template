/*********************************************************************
 * @file  Apllication.cpp
 * @author <mettre l'adresse mail ou nom prenom>
 * @brief Fichier source de l'application
 *********************************************************************/
#include "Application.h"


Application::Application() : monDistributeur("Okiro","energyDeville3"), tactile(D5), lum(D6), servo(D7), Ecran(D1)
{
  // Code
  ; 
  
}
  
Application::~Application()
{
  // Code
  ;
}  

void Application::init(void)
{
  // Code
    ;
    //.print();
    Serial.begin(115200);
    tactile.init();
    lum.init();
    servo.init();
    Ecran.init();
    monDistributeur.initialiserWifi ();
    monDistributeur.ajouter_Creneau(15,45);
    monDistributeur.ajouter_Creneau(60,90);
}


void Application::run(void)
{
  // Code
    ;
    
    monDistributeur.gererClientWeb();
    if (tactile.estActif()){
      monDistributeur.demanderRepasTactile(millis() / 1000);
      if (monDistributeur.getOrdreDistribution()){
        lum.activer();
        Ecran.activer();
        Ecran.afficher("Repas Tactile servie à",String(millis() / 1000));
      }


    }
    
}

