// name: enumerateInactiveEntitiesInWorld  // src: GUESS (confidence: medium) (adds the bodies of the fixed and the inactive islands to the physics system and reports whether there were any)
#include "types/hkpSimulationIsland.h"
#include "types/hkpWorld.h"
#include <windows.h>

namespace {
// Struct_140b5d280_unk60: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b5d280_unk60 {
    unsigned char _pad_0[0x20];
    long long shape;  // 20  src: GUESS (medium)
};
}

namespace {
// Struct_140b5d280_r11: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b5d280_r11 {
    unsigned char _pad_0[0x60];
    void* entities;                        // 60  src: GUESS (medium)
    int entityCount;                          // 68  src: GUESS (medium)
    unsigned char _pad_6C[0x4];
};
static_assert(sizeof(Struct_140b5d280_r11) == 0x70, "Struct_140b5d280_r11 layout");
}

extern "C" void hkpPhysicsSystem_addRigidBody(void* a, void* b);  // 140b7ae20

struct Opaque_140b5d280_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" char* sub_140b5d280(char* hasAdded /* src: GUESS (low) */, hkpWorld* world /* src: GUESS (low) */, Opaque_140b5d280_a3* system /* src: GUESS (low) */) {
    bool bl = false;
    hkpSimulationIsland* rdi = (hkpSimulationIsland*)(void*)world->fixedIsland;
    if (rdi) {
        int esi = 0;
        if (rdi->entities.unk08 > 0) {
            long long rbx = 0;
            do {
                if (rbx || *(char**)rdi->entities.unk00 == nullptr || ((char**)rdi->entities.unk00)[0] && ((Struct_140b5d280_unk60*)(((char**)rdi->entities.unk00)[0]))->shape)
                    hkpPhysicsSystem_addRigidBody(system, ((void**)rdi->entities.unk00)[rbx]);
                ++esi;
                ++rbx;
            } while (esi < rdi->entities.unk08);
        }
        bl = rdi->entities.unk08 > 0;
    }
    char** r14 = (char**)(int64_t)world->inactiveSimulationIslands.data;
    if (r14 != r14 + world->inactiveSimulationIslands.size) {
        do {
            Struct_140b5d280_r11* r11 = (Struct_140b5d280_r11*)*r14;
            int ebp = 0;
            if (r11->entityCount > 0) {
                long long rsi = 0;
                do {
                    hkpPhysicsSystem_addRigidBody(system, *(void**)(rsi + (char*)r11->entities));
                    ++ebp;
                    rsi += 8;
                } while (ebp < r11->entityCount);
            }
            ++r14;
        } while (r14 != (char**)(int64_t)world->inactiveSimulationIslands.data + world->inactiveSimulationIslands.size);
    }
    if (world->inactiveSimulationIslands.size > 0 || bl) {
        *hasAdded = 1;
        return hasAdded;
    }
    *hasAdded = 0;
    return hasAdded;
}
