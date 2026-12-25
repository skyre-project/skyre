// name: hkpWorld::getWorldAsOneSystem  // src: GUESS (confidence: high) (a new hkpPhysicsSystem, filled from the world by four functions)
// Puts everything that is in the world into one new physics system.
#include "havok_thread_heap.h"

struct hkpPhysicsSystem;
struct hkpWorld;

extern "C" hkpPhysicsSystem* hkpPhysicsSystem_ctor(void* memory);  // 140b7a3a0: its constructor
extern "C" void enumerateAllEntitiesInWorld(const hkpWorld* world, hkpPhysicsSystem* system);  // 140b5d230
extern "C" void hkpWorld_AddPhantoms(const hkpWorld* world, hkpPhysicsSystem* system);  // 140b5d3a0
extern "C" void enumerateAllConstraintsInWorld(const hkpWorld* world, hkpPhysicsSystem* system);  // 140b5d190
extern "C" void enumerateAllActionsInWorld(const hkpWorld* world, hkpPhysicsSystem* system);  // 140b5cf30

extern "C" hkpPhysicsSystem* sub_140b5b420(const hkpWorld* self) {
    hkpPhysicsSystem* system = hkpPhysicsSystem_ctor(havok::AllocateObject<0x68>());
    enumerateAllEntitiesInWorld(self, system);
    hkpWorld_AddPhantoms(self, system);
    enumerateAllConstraintsInWorld(self, system);
    enumerateAllActionsInWorld(self, system);
    return system;
}
