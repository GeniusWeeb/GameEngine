//
// game.cpp
// 

// Engine includes.
#include "GameManager.h"
#include "LogManager.h"
#include "ResourceManager.h"
#include "../include/Saucer.h"

void loadResources(void);
void populateWorld(void);
int main(int argc, char *argv[]) {

  // Start up game manager.
  if (GM.startUp())  {
    

    LM.writeLog("Error starting game manager!");
    GM.shutDown();
    return 1;
  
  }

  //Load game resources 
  loadResources();

  //populate gameworld with objects
  populateWorld();

  GM.run();

  // Set flush of logfile during development (when done, make false).
  LM.setFlush(true);

  // Show splash screen.
  df::splash();


  // Shut everything down.
  GM.shutDown();
  return 0;
}


void loadResources(void){
  RM.loadSprite("sprites/saucer-spr.txt","saucer");
}

void populateWorld(void){

  new Saucer;
}

