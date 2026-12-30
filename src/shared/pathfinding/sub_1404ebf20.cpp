// name: BSTArray::Add  // src: GUESS (confidence: medium) (grows array via BSTArrayBase::ReserveSlot, then copies 0x20-byte record fields into the returned slo)
// sub_1404ebf20 -- BSTArray<0x20-byte rec> Add(&rec): grow via sub_140ce0a20, copy fields
#include "types/_nested.h"

namespace {
// Struct_1404ebf20_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404ebf20_dst {
    void* navmesh;                        // 00  src: GUESS (medium)
    unsigned short triangleIndex;               // 08  src: GUESS (medium)
    unsigned char _pad_A[0x6];
    unsigned int x;                 // 10  src: GUESS (medium)
    unsigned int y;                 // 14  src: GUESS (medium)
    unsigned int z;                 // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1404ebf20_dst) == 0x20, "Struct_1404ebf20_dst layout");
}

extern "C" char vtbl_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void*, void*, unsigned int, unsigned int);  // 140ce0a20
extern "C" unsigned sub_1404ebf20(clib::BSTArray<void>* arr /* src: GUESS (high) */, Struct_1404ebf20_dst* rec /* src: GUESS (medium) */) {
    struct {
        void* vt;
        void* a;
    } fn = {vtbl_1417e16e8, ((char*)arr)};  // src: GUESS (medium) callback thunk for grow helper
    unsigned index;  // src: GUESS (medium) slot index returned by grow helper, 0xFFFFFFFF = failure
    try {
        index = BSTArrayBase_AddUninitialized(&arr->size, &fn, arr->capacity, 0x20);
    } catch (...) { throw; }
    if (index != 0xFFFFFFFFu) {
        Struct_1404ebf20_dst* dst = &((Struct_1404ebf20_dst*)(*(char**)&arr->data))[(unsigned long long)index];  // src: GUESS (medium) element slot in array data
        dst->navmesh = rec->navmesh;
        dst->triangleIndex = rec->triangleIndex;
        dst->x = rec->x;
        dst->y = rec->y;
        dst->z = rec->z;
    }
    return index;  // src: GUESS (low)
}
