// name: hkDefaultMemoryTracker::onDeleteObject  // src: LE_MAP (?onDeleteObject@hkDefaultMemoryTracker@@UAEXPAX@Z, API3 amb_w1 Haiku 5.5 pick c2 (vtable, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences))
// locals: src: GUESS (confidence: medium) (named from their use)
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140abedb0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of hkDefaultMemoryTracker at the same offsets
struct Struct_140abedb0_a1 {
    unsigned char _pad_0[0x8];
    unsigned char trackingEnabled;  // 08
    unsigned char _pad_9[0x7];
    unsigned char deletedMap[0x10];          // 10  src: SHAPE (embedded object: address only)
    unsigned char createdMap[0xC];           // 20  src: SHAPE (embedded object: address only)
    int createdMapHashMask;                          // 2C  src: GUESS (medium)
    void* classAllocFreeList_free;                        // 30
    unsigned char _pad_38[0x60];
    long long classAllocFreeList_numFreeElements;                    // 98
    void* classAllocMap;                        // A0
    unsigned char _pad_A8[0x4];
    int classAllocMapHashMask;  // AC  src: GUESS (medium)
    unsigned char _pad_B0[0x18];
    void* assertOnRemove;                        // C8
    unsigned char criticalSection[0x8];           // D0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140abedb0_a1) == 0xD8, "Struct_140abedb0_a1 layout");
}

struct Map;
extern "C" void* DAT_14325bb10;
extern "C" unsigned long long hkMapBase_findKey(char* m, unsigned long long key);  // 140aa6700
extern "C" void hkMapBase_unsigned_long_long_unsigned_long_long_remove(long long* self, unsigned long long idxq);  // 140aa6bf0
extern "C" unsigned long long hkMapBase_insert_a6a60(Map* m, void* alloc, unsigned long long key, unsigned long long val);  // 140aa6a60

extern "C" void sub_140abedb0(Struct_140abedb0_a1* self, unsigned long long ptr /* name src: FO4_PDB */) {
    EnterCriticalSection((LPCRITICAL_SECTION)&self->criticalSection);
    unsigned long long index = hkMapBase_findKey((char*)&self->classAllocMap, ptr);
    if ((int)index <= self->classAllocMapHashMask) {
        unsigned long long* data = (unsigned long long*)self->classAllocMap;
        unsigned long long* freedNode = (unsigned long long*)data[(long long)(int)index * 2 + 1];
        unsigned long long unk30 = (unsigned long long)self->classAllocFreeList_free;
        ++self->classAllocFreeList_numFreeElements;
        *freedNode = unk30;
        self->classAllocFreeList_free = freedNode;
        hkMapBase_unsigned_long_long_unsigned_long_long_remove((long long*)&self->classAllocMap, index);
        if (freedNode == (unsigned long long*)self->assertOnRemove)
            self->assertOnRemove = 0;
    }
    if (self->trackingEnabled) {
        unsigned long long innerIndex = hkMapBase_findKey((char*)&self->createdMap, ptr);
        if ((int)innerIndex <= self->createdMapHashMask)
            hkMapBase_unsigned_long_long_unsigned_long_long_remove((long long*)&self->createdMap, innerIndex);
        else
            hkMapBase_insert_a6a60((Map*)&self->deletedMap, hkDefaultMemoryTrackerAllocator_s_allocator, ptr, 1);
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)&self->criticalSection);
}
