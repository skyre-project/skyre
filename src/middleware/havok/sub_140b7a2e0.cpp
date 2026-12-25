// name: hkpDefaultWorldMemoryWatchDog::reduceConstraintsInIsland  // src: HAVOK_SDK (vtable slot 0x5 of hkpDefaultWorldMemoryWatchDog, declared by hkWorldMemoryAvailableWatchDog: void reduceConstraintsInIsland(hkWorldMemoryAvailableWatchDog__MemUsageInfo* info, std::int32_t numIterations))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b7a2e0: loads a2->+8 chain, calls sub_140b54d10(p->+0x20, &local, *(p->+0x60)).
#include "types/hkpDefaultWorldMemoryWatchDog.h"

namespace {
// Struct_140b7a2e0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b7a2e0_a2 {
    unsigned char _pad_0[0x8];
    char* unk08;  // 08
};
static_assert(sizeof(Struct_140b7a2e0_a2) == 0x10, "Struct_140b7a2e0_a2 layout");
}

namespace {
// Struct_140b7a2e0_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b7a2e0_p {
    unsigned char _pad_0[0x20];
    void* unk20;  // 20
    unsigned char _pad_28[0x38];
    void* unk60;  // 60
};
static_assert(sizeof(Struct_140b7a2e0_p) == 0x68, "Struct_140b7a2e0_p layout");
}
extern "C" unsigned char* hkpWorld_RemoveEntity(char* s, unsigned char* out, char* o);  // 140b54d10

extern "C" unsigned char* sub_140b7a2e0(hkpDefaultWorldMemoryWatchDog* self, Struct_140b7a2e0_a2* info) {
    Struct_140b7a2e0_p* p = (Struct_140b7a2e0_p*)info->unk08;
    unsigned char removeResult;
    return hkpWorld_RemoveEntity((char*)p->unk20, &removeResult, *(char**)(p->unk60));
}
