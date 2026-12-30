// name: hkMemoryTracker_IsInEnumeratedBlocks  // src: GUESS (confidence: medium) (has the tracker list its blocks into an array and checks whether one holds the address)
// sub_140ac22d0: check whether a3 is enumerated by a2->vfunc_60 with sub_140ac23b0
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140ac22d0_a2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ac22d0_a2 {
    unsigned char _pad_0[0x60];
    unsigned char unk60[0x8];  // 60
};
}

namespace {
// Struct_140ac22d0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ac22d0_a1 {
    unsigned char isFound;  // 00  src: GUESS (low)
    unsigned char _pad_1[0x7];
};
static_assert(sizeof(Struct_140ac22d0_a1) == 0x8, "Struct_140ac22d0_a1 layout");
}

namespace {
struct ArrData {
    uint64_t* data;
    int size;
    int capAndFlags;
};

extern "C" void* DAT_14325bb10;
extern "C" __int64 hkMemoryTracker_AppendBlock_Callback(__int64 a1, __int64 second, bool isUsed, __int64 a4, ArrData* a5);  // 140ac23b0

}  // namespace
extern "C" uint8_t* sub_140ac22d0(Struct_140ac22d0_a1* self /* src: GUESS (medium) */, void* owner /* src: GUESS (medium) */, uint64_t target /* src: GUESS (medium) */) {
    ArrData arr;
    arr.data = nullptr;
    arr.size = 0;
    arr.capAndFlags = 0x80000000u;

    typedef int(__fastcall * VFunc60)(void*, void*, ArrData*);
    VFunc60 fn = *(VFunc60*)&((Struct_140ac22d0_a2*)(*(char**)owner))->unk60[0];
    int res = fn(owner, (void*)&hkMemoryTracker_AppendBlock_Callback, &arr);
    if (res == 1) {
        int cap = arr.capAndFlags;
        void* alloc = hkDefaultMemoryTrackerAllocator_s_allocator;
        self->isFound = res;
        arr.size = 0;
        if (cap >= 0) {
            typedef void(__fastcall * FreeFn)(void*, void*, unsigned int);
            (*(FreeFn*)(*(char**)alloc + 0x20))(alloc, arr.data, (cap & 0x3FFFFFFF) << 4);
        }
    } else {
        uint64_t* p = arr.data;
        uint64_t* end = p + (long long)arr.size * 2;
        if (p < end) {
            while (*p != target) {
                p += 2;
                if (p >= end)
                    goto not_found;
            }
            self->isFound = 1;
            goto cleanup;
        }
    not_found:
        self->isFound = 0;
    cleanup:
        int cap = arr.capAndFlags;
        void* alloc = hkDefaultMemoryTrackerAllocator_s_allocator;
        arr.size = 0;
        if (cap >= 0) {
            typedef void(__fastcall * FreeFn)(void*, void*, unsigned int);
            (*(FreeFn*)(*(char**)alloc + 0x20))(alloc, arr.data, (cap & 0x3FFFFFFF) << 4);
        }
    }
    return (uint8_t*)self;
}
