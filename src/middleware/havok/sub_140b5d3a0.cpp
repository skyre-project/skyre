// name: hkpWorld_AddPhantoms  // src: GUESS (confidence: high) (called with a new hkpPhysicsSystem by hkpWorld::getWorldAsOneSystem and its neighbour)
// Puts the phantoms of a world into a physics system, except for the six at the border of the broad phase.
#include "types/hkpBroadPhaseBorder.h"
#include "types/hkpWorld.h"

struct hkpPhysicsSystem;

extern "C" hkpBroadPhaseBorder* hkpWorld_GetBroadPhaseBorder(const hkpWorld* world);  // 140b5abe0: hkpWorld::getBroadPhaseBorder
extern "C" void hkpPhysicsSystem_addPhantom(hkpPhysicsSystem* system, hkpPhantom* phantom);  // 140b7ae80: hkpPhysicsSystem::addPhantom

static __forceinline bool IsOfBorder(const hkpBroadPhaseBorder* border, const hkpPhantom* phantom) {
    for (const hkpPhantom* borderPhantom : border->phantoms)
        if (phantom == borderPhantom) return true;
    return false;
}

extern "C" void sub_140b5d3a0(const hkpWorld* world, hkpPhysicsSystem* system) {
    const hkpBroadPhaseBorder* border = hkpWorld_GetBroadPhaseBorder(world);
    for (int i = 0; i < world->phantoms.size; ++i) {
        hkpPhantom* phantom = world->phantoms.items[i];
        if (!border || !IsOfBorder(border, phantom)) hkpPhysicsSystem_addPhantom(system, phantom);
    }
}
