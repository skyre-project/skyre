// name: hkpWorld::detachActionFromEntity  // src: HAVOK_SDK (called from a matched function 0.747, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkpWorld::detachActionFromEntity(hkpAction *,hkpEntity *))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b5c130: remove item a2 from the 16-bit-counted pointer array at a3+0x2A0, update flags, then re-home a2 via its sibling list.
#include "types/hkpAction.h"
#include "types/hkpWorld.h"
#include "types/hkpSimulationIsland.h"
#include "types/hkpEntity.h"
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_140b5c130_140b5c130: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b5c130_140b5c130 {
    unsigned char _pad_0[0x130];
    char* unk130;  // 130
};
}

namespace {
// Struct_140b5c130_v13: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of hkpSimulationIsland, field names from there)
struct Struct_140b5c130_v13 {
    unsigned char _pad_0[0x2C];
    unsigned short storageIndex;  // 2C
};
static_assert(sizeof(Struct_140b5c130_v13) == 0x2E, "Struct_140b5c130_v13 layout");
}

namespace {
// Struct_140b5c130_a3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b5c130_a3 {
    unsigned char _pad_0[0x130];
    void* unk130;  // 130
    unsigned char _pad_138[0x168];
    void* unk2A0;                       // 2A0
    unsigned short unk2A8;              // 2A8
    unsigned char _pad_2AA[0x6];
};
static_assert(sizeof(Struct_140b5c130_a3) == 0x2B0, "Struct_140b5c130_a3 layout");
}
struct InplaceArr {
    void** data;
    int size;
    int capAndFlags;
    void* inl[4];
};

extern "C" void hkpSimulationIsland_RemoveAction(char* self, char* item);  // 140b7be10
extern "C" void hkpSimulationIsland_addAction(char* self, char* item);  // 140b7bda0
extern "C" char DAT_1420bce08[];

extern "C" __int64 sub_140b5c130(hkpWorld* self, hkpAction* action, hkpEntity* entity) {
    int index = 0;
    int cnt = entity->actions.size;
    if (cnt > 0) {
        __int64 innerIndex = 0;
        char** data = (char**)entity->actions.data;
        while (*data != (char*)action) {
            ++index;
            ++innerIndex;
            ++data;
            if (innerIndex >= cnt)
                goto L5;
        }
    } else {
    L5:
        index = -1;
    }
    {
        char** data = (char**)entity->actions.data;
        entity->actions.size += 0xffff;
        unsigned short nc = entity->actions.size;
        data[index] = data[nc];
    }
    {
        hkpSimulationIsland* p130 = entity->simulationIsland;
        *(unsigned char*)&p130->actionListCleanupNeeded = (*(unsigned char*)&p130->actionListCleanupNeeded & 0xFD) | 1;
    }
    InplaceArr arr;
    arr.data = arr.inl;
    arr.size = 0;
    arr.capAndFlags = 0x80000004u;
    __int64 result = (*(__int64 (**)(void*, void*))(*(char**)action + 0x20))(action, &arr);
    int entityIndex = 0;
    void** v12 = arr.data;
    Struct_140b5c130_v13* island = 0;
    if (arr.size > 0) {
        char** p = (char**)arr.data;
        do {
            if (*p != (char*)entity) {
                island = (Struct_140b5c130_v13*)((Struct_140b5c130_140b5c130*)(*p))->unk130;
                if (island->storageIndex != 0xFFFF)
                    break;
            }
            ++entityIndex;
            ++p;
        } while (entityIndex < arr.size);
    }
    char* unk18 = (char*)action->island;
    if ((char*)island != unk18) {
        hkpSimulationIsland_RemoveAction(unk18, (char*)action);
        hkpSimulationIsland_addAction((char*)island, (char*)action);
        v12 = arr.data;
    }
    arr.size = 0;
    if (arr.capAndFlags >= 0)
        return ((__int64 (*)(hkMemoryAllocator*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, v12, (((unsigned int)arr.capAndFlags) & 0x3fffffffu) * 8);
    return result;
}
