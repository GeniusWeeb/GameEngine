#include "LogManager.h"
#include "ResourceManager.h"
#include "WorldManager.h"
#include "../include/Saucer.h"


Saucer :: Saucer(){

    setSprite("saucer"); // passing the label of the sprite firs
    setType("Saucer"); // for object detection

    setVelocity(df :: Vector(-0.25,0)); //negative every 4 frames

    //set the starting location as well
    
    int world_horiz = (int)WM.getBoundary().getHorizontal();
    int world_vert = (int)WM.getBoundary().getVertical();
    df::Vector p (world_horiz/2, world_vert/2);  // middle of the screens exact coordinates
    setPosition(p);

}