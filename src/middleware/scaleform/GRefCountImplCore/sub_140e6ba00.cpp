// name: GArrayDataBase<GColor, GAllocatorGH<GColor, 2>, GArrayDefaultPolicy>::Reserve  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.888; declared void GArrayDataBase<GColor,GAllocatorGH<GColor,2>,GArrayDefaultPolicy>::Reserve(void const *,unsigned __int64))
// sub_140e6ba00 -- resize a buffer {ptr@+0, cap@+0x10 (4-byte elements, rounded to 4)} via allocator vtbl: free (+0x60), realloc (+0x58) or alloc (+0x50).
#include "types/Struct_140e6ba00.h"
#include "alloc_tag_vslot_path_helpers.h"
#include "global_names.h"  // global names
typedef void (*FreeFn)(void*, void*);
typedef void* (*ReallocFn)(void*, void*, unsigned long long);
typedef void* (*AllocFn)(void*, unsigned long long, unsigned*);
extern "C" void sub_140e6ba00(Struct_140e6ba00* self, Struct_140e6ba00* hint, unsigned long long n, unsigned tag) {  // tag: never read (r9 not used by retail), overwritten below; only its home slot is used
    void* cur = self->entries;
    unsigned long long cap;
    if (n == 0) {
        cap = 0;
        if (cur) {
            VSLOT_(FreeFn, 0x60)(GMemory_pGlobalHeap, cur);
            self->entries = 0;
            self->entryCapacity = 0;
            return;
        }
    } else {
        cap = (n + 3) & ~3ull;
        if (cur) {
            self->entries = VSLOT_(ReallocFn, 0x58)(GMemory_pGlobalHeap, cur, cap * 4);
            self->entryCapacity = (void*)cap;
            return;
        }
        tag = 2;
        self->entries = VSLOT_(AllocFn, 0x50)(GMemory_pGlobalHeap, cap * 4, &tag);
    }
    self->entryCapacity = (void*)cap;
}
