// name: DestroyBnetVectors  // src: GUESS (confidence: low) (atexit destructor of three global vectors of the Bethesda.net library, last one first)
// Frees the blocks of three global bnet vectors when the game ends.
#include "bnet_containers.h"

extern "C" bnet::Vector<char> DAT_1420d5e68;
extern "C" bnet::Vector<char> DAT_1420d5ec8;
extern "C" bnet::Vector<char> DAT_1420d5f20;

extern "C" void sub_1417b8960() {
    DAT_1420d5f20.FreeBlock();
    DAT_1420d5ec8.FreeBlock();
    DAT_1420d5e68.FreeBlock();
}
