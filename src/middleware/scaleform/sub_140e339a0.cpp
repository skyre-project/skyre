// name: GArrayDataBase<GFxTextLineBuffer::Line *, GAllocatorLH<GFxTextLineBuffer::Line *, 2>, GArrayDefaultPolicy>::Reserve  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.967; declared void GArrayDataBase<GFxTextLineBuffer::Line *,GAllocatorLH<GFxTextLineBuffer::Line *,2>,GArrayDefaultPolicy>::Reserve(void const *,unsigned __int64))
// sub_140e339a0 -- resize a buffer {ptr@+0, cap@+0x10 (in 4-slot units)} via allocator vtbl: free (+0x60), realloc (+0x58) or alloc (+0x70).
#include "types/Struct_140e339a0.h"
#include "alloc_tag_vslot_path_helpers.h"
#include "global_names.h"  // global names
typedef void (*FreeFn)(void*, void*);
typedef void* (*ReallocFn)(void*, void*, unsigned long long);
typedef void* (*AllocFn)(void*, void*, unsigned long long, unsigned*);
extern "C" void sub_140e339a0(Struct_140e339a0* self /* src: GUESS (medium) */, Struct_140e339a0* hint /* src: GUESS (low) */, unsigned long long n /* src: GUESS (medium) */, unsigned tag /* src: GUESS (low) */) {  // tag: never read (r9 not used by retail), overwritten below; only its home slot is used
    void* cur = self->entries;  // src: GUESS (medium)
    unsigned long long cap;  // src: GUESS (medium)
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
            self->entries = VSLOT_(ReallocFn, 0x58)(GMemory_pGlobalHeap, cur, cap * 8);
            self->capacity = (void*)cap;
            return;
        }
        tag = 2;
        self->entries = VSLOT_(AllocFn, 0x70)(GMemory_pGlobalHeap, hint, cap * 8, &tag);
    }
    self->capacity = (void*)cap;
}
