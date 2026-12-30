// name: BSTArrayBase::Resize  // src: GUESS (confidence: medium) (resizes ptr/capacity pair with 0x18 elements, rounds capacity to multiple of 4, dispatches via alloc)
// sub_140e44cc0 -- resize a buffer {ptr@+0, cap@+0x10 (elements of 0x18 bytes)} via allocator vtbl: free (+0x60), realloc (+0x58) or alloc (+0x70).
#include "types/GMemoryHeap.h"
#include "types/IntervalRangeArray.h"
#include "alloc_tag_vslot_path_helpers.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e44cc0_self: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140e44cc0_self {
    unsigned char _pad_0[0x10];
    void* capacity;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e44cc0_self) == 0x18, "Struct_140e44cc0_self layout");
}

typedef void (*FreeFn)(void*, void*);
typedef void* (*ReallocFn)(void*, void*, unsigned long long);
typedef void* (*AllocFn)(void*, void*, unsigned long long, unsigned*);
// Retail takes THREE arguments (the alloc tag lives in its r8 home slot); an invented 5th parameter `tag` was written
// in the caller's stack-argument area (the only caller passes 3).
extern "C" void sub_140e44cc0(IntervalRangeArray* self /* src: GUESS (high) */, IntervalRangeArray* hint /* src: GUESS (low) */, u64 n /* src: GUESS (medium) */) {
    unsigned tag;  // src: GUESS (medium)
    void* cur = self->data;  // src: GUESS (medium)
    unsigned long long cap;  // src: GUESS (medium)
    if (n == 0) {
        cap = 0;
        if (cur) {
            ((GMemoryHeap*)GMemory_pGlobalHeap)->vtbl->Free((GMemoryHeap*)GMemory_pGlobalHeap, cur);
            self->data = 0;
            ((Struct_140e44cc0_self*)self)->capacity = nullptr;
            return;
        }
    } else {
        cap = (n + 3) & ~3ull;
        if (cur) {
            self->data = ((void* (*)(void*, void*, unsigned long long))(*(const GMemoryHeap_vtbl**)GMemory_pGlobalHeap)->Realloc)(GMemory_pGlobalHeap, cur, cap * 0x18);
            ((Struct_140e44cc0_self*)self)->capacity = (void*)cap;
            return;
        }
        tag = 2;
        self->data = ((void* (*)(void*, void*, unsigned long long, unsigned int*))(*(const GMemoryHeap_vtbl**)GMemory_pGlobalHeap)->AllocAutoHeap_E)(GMemory_pGlobalHeap, hint, cap * 0x18, &tag);
    }
    ((Struct_140e44cc0_self*)self)->capacity = (void*)cap;
}
