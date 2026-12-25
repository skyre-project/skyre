// name: hkpWorld::attachActionToEntity  // src: HAVOK_SDK (called from a matched function 0.804, 3 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkpWorld::attachActionToEntity(hkpAction *,hkpEntity *))
// sub_140b5c060: append a2 to a3's 0x2A0 pointer array (grow via sub_140c02080) and dispatch by a2->+0x18 state.
#include "types/hkpWorld.h"
#include "types/hkpEntity.h"
#include "types/hkpWorldObject.h"
#include "types/hkpSimulationIsland.h"
#include <windows.h>
#include "types/hkpAction.h"

namespace {
// Struct_140b5c060_a3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b5c060_a3 {
    unsigned char _pad_0[0x130];
    void* unk130;  // 130
    unsigned char _pad_138[0x28];
    unsigned char unk160;  // 160
    unsigned char _pad_161[0x147];
    unsigned short unk2A8;              // 2A8
    unsigned short unk2AA;              // 2AA
    unsigned char _pad_2AC[0x4];
};
static_assert(sizeof(Struct_140b5c060_a3) == 0x2B0, "Struct_140b5c060_a3 layout");
}

extern "C" void hkpWorldOperationUtil_mergeIslands(char* self, char* a, char* b);  // 140b5eea0
extern "C" void hkpSimulationIsland_addAction(hkpSimulationIsland* self, hkpAction* item);  // 140b7bda0
extern "C" void hkSmallArrayUtil_reserveMore(hkpWorldObject* arr, int elemSize);  // 140c02080
extern "C" void hkpSimulationIsland_RemoveAction(hkpSimulationIsland* self, char* item);  // 140b7be10

typedef long long (*Fn3)(char*, char*, char*);
typedef long long (*Fn2)(char*, char*);

extern "C" long long sub_140b5c060(hkpWorld* self, hkpAction* action, hkpEntity* entity) {
    hkpWorldObject* actions = (hkpWorldObject*)&entity->actions;
    if (entity->actions.size == (unsigned short)(entity->actions.capacityAndFlags & 0x3FFF))
        hkSmallArrayUtil_reserveMore(actions, 8);
    ((char**)(*(void**)actions))[actions->memSizeAndFlags] = (char*)action;
    long long result = 0xFFFF;
    ++actions->memSizeAndFlags;
    hkpSimulationIsland* unk18 = (hkpSimulationIsland*)(char*)action->island;
    if (unk18->storageIndex != 0xFFFF || entity->motion.type == 5) {
        if ((char*)entity->simulationIsland != (char*)unk18 && entity->motion.type != 5)
            return ((Fn3)hkpWorldOperationUtil_mergeIslands)((char*)self, (char*)entity, *(char**)unk18->entities.unk00);
    } else {
        hkpSimulationIsland_RemoveAction(unk18, (char*)action);
        return ((Fn2)hkpSimulationIsland_addAction)((char*)entity->simulationIsland, (char*)action);
    }
    return result;
}
