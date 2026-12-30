// name: BSTArray<BSTTuple<NiPointer<BGSAttackData>,float>,BSScrapArrayAllocator>::~BSTArray<BSTTuple<NiPointer<BGSAttackData>,float>,BSScrapArrayAllocator>  // src: FO4_PDB (order: between 140493c80 and 1404940f0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 104, here 140)
// ScrapArray clear: release refcounted entries, reset count, tail-call sub_140ce0ca0(&count).
#include <intrin.h>
#include "types/NiRefObject.h"

namespace {
// Struct_140494040_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140494040_arr {
    unsigned char _pad_0[0x8];
    void* entries;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned char count[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140494040_arr) == 0x20, "Struct_140494040_arr layout");
}
struct RcObj {
    void** vt;
    volatile long rc;
};
struct ScrapEnt {
    RcObj* obj;
    long long extra;
};
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" void* sub_140494040(Struct_140494040_arr* arr /* src: GUESS (high) */) {
    try {
        ScrapEnt* entries = (ScrapEnt*)arr->entries;  // src: GUESS (medium)
        unsigned* count = (unsigned*)&arr->count;  // src: GUESS (medium)
        if (entries) {
            unsigned total = *count;  // src: GUESS (medium)
            if (total) {
                unsigned remaining = total;  // src: GUESS (medium)
                do {
                    RcObj* obj = entries->obj;
                    // drop one reference; destroy via vtable slot 1 when it was the last
                    if (obj && _InterlockedExchangeAdd(&obj->rc, -1) == 1)
                        ((void (*)(void*))(*(const NiRefObject_vtbl**)obj)->DeleteThis)(obj);
                    entries++;
                    remaining--;
                } while (remaining);
            }
            BSScrapArrayAllocator_Deallocate(arr);
            *count = 0;
        }
        return ((void* (*)(void*))BSTArrayBase_dtor_e0ca0)(count);
    } catch (...) {
        throw;
    }
}
