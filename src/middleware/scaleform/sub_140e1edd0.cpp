// name: GArrayDataBase<`anonymous namespace'::Range,GAllocatorGH<`anonymous namespace'::Range,2>,GArrayDefaultPolicy>::Reserve  // src: SCALEFORM_SDK (matching code (stage gap, score 0.888))
// sub_140e1edd0: cloned from sub_140e6ba00 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140e1edd0 -- resize a buffer {ptr@+0, cap@+0x10 (4-byte elements, rounded to 4)} via allocator vtbl: free (+0x60), realloc (+0x58) or alloc (+0x50).
#include "alloc_tag_vslot_path_helpers.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e1edd0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e1edd0_self {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* capacity;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e1edd0_self) == 0x18, "Struct_140e1edd0_self layout");
}
typedef void (*FreeFn)(void*, void*);
typedef void* (*ReallocFn)(void*, void*, unsigned long long);
typedef void* (*AllocFn)(void*, unsigned long long, unsigned*);
extern "C" void sub_140e1edd0(Struct_140e1edd0_self* self, void* hint, unsigned long long n, unsigned tag) {  // tag: never read (r9 not used by retail), overwritten below; only its home slot is used
    void* cur = self->entries;
    unsigned long long cap;
    if (n == 0) {
        cap = 0;
        if (cur) {
            VSLOT_(FreeFn, 0x60)(GMemory_pGlobalHeap, cur);
            self->entries = 0;
            self->capacity = 0;
            return;
        }
    } else {
        cap = (n + 3) & ~3ull;
        if (cur) {
            self->entries = VSLOT_(ReallocFn, 0x58)(GMemory_pGlobalHeap, cur, cap * 4);
            self->capacity = (void*)cap;
            return;
        }
        tag = 2;
        self->entries = VSLOT_(AllocFn, 0x50)(GMemory_pGlobalHeap, cap * 4, &tag);
    }
    self->capacity = (void*)cap;
}
