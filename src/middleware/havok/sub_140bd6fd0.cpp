// name: BSScrapArray::BSScrapArray_WithCapacity  // src: GUESS (confidence: medium) (constructs an empty scrap array and reserves room for n elements)
// sub_140bd6fd0: zero-init a BSTArray header at p, call array ctor and sized-alloc with scrap allocator functor; returns p.
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_140bd6fd0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bd6fd0_p {
    void* heap;                        // 00  src: GUESS (medium)
    void* entries;                        // 08  src: GUESS (medium)
    unsigned int capacity;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    unsigned char count[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140bd6fd0_p) == 0x20, "Struct_140bd6fd0_p layout");
}

extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void*** obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" char DAT_1417efb40[];

namespace {
struct AllocFunctor {
    void* vt;
    char* self;
};
}

extern "C" char* sub_140bd6fd0(Struct_140bd6fd0_p* p, unsigned int n) {
    try {
        p->heap = 0;
        p->entries = 0;
        p->capacity = 0;
        BSTArrayBase_ctor((char*)&p->count);
        AllocFunctor f;
        f.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        f.self = (char*)p;
        BSTArrayBase_InitialReserve(&p->count, (void***)&f, n, 0x10);
    } catch (...) {
        throw;
    }
    return (char*)p;
}
