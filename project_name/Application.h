/*********************************************************************
 * @file  Apllication.h
 * @author <mettre l'adresse mail ou nom prenom>
 * @brief Fichier header de l'application
 *********************************************************************/
#ifndef APPLICATION_H_
#define APPLICATION_H_
#include "Distributeur.h"
#include "Creneau_repas.h"
#include "Exception_Distrib.h"
#include "Buzzer.h"
#include "Capteur_Tactile.h"
#include "EcranLCD.h"
#include "Led.h"
#include "Servomoteur.h"
/**
  * @class Application
  * @brief Classe Application 
*/    
class Application
{
  private :
    Distributeur monDistributeur;
    Capteur_tactile tactile;
    Led lum;
    Servomoteur servo;
    EcranLCD Ecran;
  public :
    /**
     * @fn Application();
     * @brief Constructeur par defaut
    */    
    Application();
    /**
     * @fn Application();
     * @brief Destructeur
    */    
    ~Application();    
    /**
     * @fn void init(void)
     * @brief Fonction d'initialisation de l'application
    */
    void init(void);
    /**
     * @fn void run(void)
     * @brief Fonction de lancement de l'application
    */
   
    void run(void);
};
#endif

//hey 