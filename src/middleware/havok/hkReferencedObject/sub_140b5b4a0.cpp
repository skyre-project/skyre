// name: hkpWorld::getPhysicsSystems_140b5b4a0  // src: GUESS (confidence: low) (fills a list of hkpPhysicsSystem from a world: what sleeps goes into a system of its own)
// Collects what is in the world into physics systems: first, if there is any of it, what does not take part in the simulation, and
// then the rest.
#include "havok_object.h"

struct hkpWorld;

namespace {
struct PhysicsSystem {  // hkpPhysicsSystem
    havok::ObjectHeader header;         // 00
    char unk10[0x50];                   // 10
    bool isActive;                      // 60
    char pad61[7];                      // 61
};
static_assert(offsetof(PhysicsSystem, isActive) == 0x60 && sizeof(PhysicsSystem) == 0x68, "hkpPhysicsSystem layout");
}  // namespace

extern "C" PhysicsSystem* hkpPhysicsSystem_ctor(void* memory);  // 140b7a3a0: hkpPhysicsSystem's constructor
// The four parts of the world. The first two return whether they have added something.
extern "C" bool* enumerateInactiveEntitiesInWorld(bool* hasAdded, hkpWorld* world, PhysicsSystem* system);  // 140b5d280: src: GUESS (confidence: low) (inactive islands)
extern "C" bool* hkpWorld_AddActiveBodies(bool* hasAdded, hkpWorld* world, PhysicsSystem* system);  // 140b5d010: src: GUESS (confidence: low) (active islands)
extern "C" void hkpWorld_AddPhantoms(hkpWorld* world, PhysicsSystem* system);  // 140b5d3a0
extern "C" void enumerateAllConstraintsInWorld(hkpWorld* world, PhysicsSystem* system);  // 140b5d190
extern "C" void enumerateAllActionsInWorld(hkpWorld* world, PhysicsSystem* system);  // 140b5cf30

static __forceinline PhysicsSystem* NewSystem() { return hkpPhysicsSystem_ctor(havok::AllocateObject<sizeof(PhysicsSystem)>()); }

extern "C" void sub_140b5b4a0(hkpWorld* world, clib::hkArrayOf<PhysicsSystem*>* systems) {
    PhysicsSystem* system = NewSystem();
    bool hasAdded;
    if (*enumerateInactiveEntitiesInWorld(&hasAdded, world, system)) {
        system->isActive = false;
        havok::PushBack(*systems, system);
        system = nullptr;
    }

    if (!system)
        system = NewSystem();
    havok::PushBack(*systems, system);
    hkpWorld_AddActiveBodies(&hasAdded, world, system);
    hkpWorld_AddPhantoms(world, system);
    enumerateAllConstraintsInWorld(world, system);
    enumerateAllActionsInWorld(world, system);
}
