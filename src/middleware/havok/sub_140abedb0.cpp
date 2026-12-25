// name: hkDefaultMemoryTracker::onDeleteObject  // src: LE_MAP (?onDeleteObject@hkDefaultMemoryTracker@@UAEXPAX@Z, API3 amb_w1 Haiku 5.5 pick c2 (vtable, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences))
// locals: src: GUESS (confidence: medium) (named from their use)
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140abedb0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140abedb0_a1 {
    unsigned char _pad_0[0x8];
    unsigned char unk08;  // 08
    unsigned char _pad_9[0x7];
    unsigned char unk10[0x10];          // 10  src: SHAPE (embedded object: address only)
    unsigned char unk20[0xC];           // 20  src: SHAPE (embedded object: address only)
    int unk2C;                          // 2C
    void* unk30;                        // 30
    unsigned char _pad_38[0x60];
    long long unk98;                    // 98
    void* unkA0;                        // A0
    unsigned char _pad_A8[0x4];
    int unkAC;  // AC
    unsigned char _pad_B0[0x18];
    void* unkC8;                        // C8
    unsigned char unkD0[0x8];           // D0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140abedb0_a1) == 0xD8, "Struct_140abedb0_a1 layout");
}

struct Map;
extern "C" void* DAT_14325bb10;
extern "C" unsigned long long hkMapBase_findKey(char* m, unsigned long long key);  // 140aa6700
extern "C" void hkMapBase_unsigned_long_long_unsigned_long_long_remove(long long* self, unsigned long long idxq);  // 140aa6bf0
extern "C" unsigned long long hkMapBase_insert_a6a60(Map* m, void* p2, unsigned long long key, unsigned long long val);  // 140aa6a60

extern "C" void sub_140abedb0(Struct_140abedb0_a1* self, unsigned long long ptr /* name src: FO4_PDB */) {
    EnterCriticalSection((LPCRITICAL_SECTION)&self->unkD0);
    unsigned long long index = hkMapBase_findKey((char*)&self->unkA0, ptr);
    if ((int)index <= self->unkAC) {
        unsigned long long* data = (unsigned long long*)self->unkA0;
        unsigned long long* freedNode = (unsigned long long*)data[(long long)(int)index * 2 + 1];
        unsigned long long unk30 = (unsigned long long)self->unk30;
        ++self->unk98;
        *freedNode = unk30;
        self->unk30 = freedNode;
        hkMapBase_unsigned_long_long_unsigned_long_long_remove((long long*)&self->unkA0, index);
        if (freedNode == (unsigned long long*)self->unkC8)
            self->unkC8 = 0;
    }
    if (self->unk08) {
        unsigned long long innerIndex = hkMapBase_findKey((char*)&self->unk20, ptr);
        if ((int)innerIndex > self->unk2C)
            hkMapBase_insert_a6a60((Map*)&self->unk10, hkDefaultMemoryTrackerAllocator_s_allocator, ptr, 1);
        else
            hkMapBase_unsigned_long_long_unsigned_long_long_remove((long long*)&self->unk20, innerIndex);
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)&self->unkD0);
}
