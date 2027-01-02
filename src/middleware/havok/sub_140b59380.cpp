// name: hkpWorld::addIslandPostIntegrateListener  // src: GUESS (confidence: high) (appends to the array islandPostIntegrateListeners)
// Adds a listener that is called when the bodies of an island have been moved.
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "havok_object.h"
#include "types/hkpWorld.h"

extern "C" void sub_140b59380(hkpWorld* self, hkpIslandPostIntegrateListener* listener) {
    havok::PushBack(self->islandPostIntegrateListeners, listener);
}
