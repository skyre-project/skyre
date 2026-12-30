// name: hkbStateMachine::insertActiveEvents  // src: FO4_PDB (hkbStateMachine::insertActiveEvents, exact hash of the masked bytes, unique on both sides)
// sub_140af93c0: insert non-negative IDs from 0x48-byte entry array into map
#include "types/hkbStateMachine__TransitionInfoArray.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140af93c0_base: the fields this code uses; src: SHAPE (5 accesses, class not known)
struct Struct_140af93c0_base {
    unsigned char _pad_0[0x4];
    int exitEventId;  // 04  src: GUESS (low)
    unsigned char _pad_8[0x8];
    int enterEventId;                          // 10  src: GUESS (low)
    int endEventId;                          // 14  src: GUESS (low)
    unsigned char _pad_18[0x18];
    int eventId;  // 30  src: GUESS (medium)
    unsigned char _pad_34[0xE];
    unsigned short flags;  // 42  src: GUESS (medium)
};
}

namespace {
// Struct_140af93c0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140af93c0_a1 {
    unsigned char _pad_0[0x10];
    void* unk10;                        // 10
    int unk18;                          // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140af93c0_a1) == 0x20, "Struct_140af93c0_a1 layout");
}

namespace {
struct Map;
}

extern "C" void* DAT_1420bce08;
extern "C" unsigned long long hkMapBase_insert_a6a60(Map* m, void* alloc, unsigned long long key, unsigned long long val);  // 140aa6a60

extern "C" void sub_140af93c0(hkbStateMachine__TransitionInfoArray* transitions /* name src: FO4_PDB */, Map* activeEvents /* name src: FO4_PDB */) {
    if (!transitions)
        return;

    int64_t count = transitions->transitions.size;
    if (count <= 0)
        return;

    int64_t offset = 0;
    do {
        char* base = (char*)transitions->transitions.data;
        int64_t id0 = *(int32_t*)&((Struct_140af93c0_base*)((char*)base + offset))->eventId;
        if ((int32_t)id0 >= 0)
            hkMapBase_insert_a6a60(activeEvents, &hkContainerHeapAllocator_s_alloc, id0, 1);

        uint16_t flags = *(uint16_t*)&((Struct_140af93c0_base*)((char*)base + offset))->flags;
        if (flags & 1) {
            int64_t id1 = *(int32_t*)(base + offset + 0x00);
            if ((int32_t)id1 >= 0)
                hkMapBase_insert_a6a60(activeEvents, &hkContainerHeapAllocator_s_alloc, id1, 1);

            int64_t id2 = *(int32_t*)&((Struct_140af93c0_base*)((char*)base + offset))->exitEventId;
            if ((int32_t)id2 >= 0)
                hkMapBase_insert_a6a60(activeEvents, &hkContainerHeapAllocator_s_alloc, id2, 1);
        }
        if (flags & 2) {
            int64_t id3 = *(int32_t*)&((Struct_140af93c0_base*)((char*)base + offset))->enterEventId;
            if ((int32_t)id3 >= 0)
                hkMapBase_insert_a6a60(activeEvents, &hkContainerHeapAllocator_s_alloc, id3, 1);

            int64_t id4 = *(int32_t*)&((Struct_140af93c0_base*)((char*)base + offset))->endEventId;
            if ((int32_t)id4 >= 0)
                hkMapBase_insert_a6a60(activeEvents, &hkContainerHeapAllocator_s_alloc, id4, 1);
        }

        offset += 0x48;
        --count;
    } while (count);
}
