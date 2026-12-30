// name: hkpSimulationIsland::internalRemoveEntity  // src: HAVOK_SDK (declared in hkpSimulationIsland.h; puts the last entity in its place and updates its storage index)
// sub_140b7bcf0: swap-remove entry a2 from the pointer array at a1+0x60 (count at +0x68).
#include "types/hkpSimulationIsland.h"
#include "types/hkpEntity.h"

namespace {
// Struct_140b7bcf0_moved: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b7bcf0_moved {
    unsigned char _pad_0[0xFC];
    unsigned short index;  // FC  src: GUESS (low)
};
static_assert(sizeof(Struct_140b7bcf0_moved) == 0xFE, "Struct_140b7bcf0_moved layout");
}
extern "C" unsigned long long sub_140b7bcf0(hkpSimulationIsland* self, hkpEntity* entity /* src: GUESS (high) */) {
    void** arr = (void**)self->entities.unk00;
    int cnt = self->entities.unk08;
    unsigned short idx = entity->storageIndex;
    arr[idx] = arr[cnt - 1];
    idx = entity->storageIndex;
    Struct_140b7bcf0_moved* moved = (Struct_140b7bcf0_moved*)((void**)self->entities.unk00)[idx];
    moved->index = idx;
    --self->entities.unk08;
    entity->simulationIsland = nullptr;
    entity->storageIndex = 0xFFFF;
    *(unsigned char*)&self->actionListCleanupNeeded &= 0xFD;
    *(unsigned char*)&self->actionListCleanupNeeded |= 1;
    return 0xFFFF;
}
