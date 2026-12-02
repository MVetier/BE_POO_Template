/*********************************************************************
 * @file  Apllication.cpp
 * @author <mettre l'adresse mail ou nom prenom>
 * @brief Fichier source de l'application
 *********************************************************************/
#include "Application.h"
#include "Distributeur.h"
#include "Creneau_repas.h"
#include "Exception_Distrib.h"

Application::Application() : monDistributeur('Okiro','energyDeville3')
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
    monDistributeur.initialiserWifi ();
    monDistributeur.ajouter_Creneau(15,45);
    monDistributeur.ajouter_Creneau(60,90);
}


void Application::run(void)
{
  // Code
    ;
    Serial.begin(115200);
    monDistributeur.gererClientWeb();
}

