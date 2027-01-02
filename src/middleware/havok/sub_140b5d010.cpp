// name: hkpWorld_AddActiveBodies  // src: GUESS (confidence: high) (called with a new hkpPhysicsSystem by hkpWorld::getWorldAsOneSystem and its neighbour)
// Puts every body of the active simulation islands into a physics system. Tells whether there is an active island.
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "types/hkpSimulationIsland.h"
#include "types/hkpWorld.h"

struct hkpPhysicsSystem;
struct hkpRigidBody;

extern "C" void hkpPhysicsSystem_addRigidBody(hkpPhysicsSystem* system, hkpRigidBody* body);  // 140b7ae20: hkpPhysicsSystem::addRigidBody

extern "C" bool* sub_140b5d010(bool* result, const hkpWorld* world, hkpPhysicsSystem* system) {
    const auto& islands = world->activeSimulationIslands;
    for (hkpSimulationIsland** island = islands.items; island != islands.items + islands.size; ++island) {
        const auto& bodies = *(const clib::hkArrayOf<hkpRigidBody*>*)&(*island)->entities;
        for (int i = 0; i < bodies.size; ++i) hkpPhysicsSystem_addRigidBody(system, bodies.items[i]);
    }
    *result = islands.size > 0;
    return result;
}
