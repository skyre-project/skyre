// name: PathBuilderFlight_AppendWaypoint  // src: GUESS (confidence: medium) (Both named callers are PathBuilderFlight routines; appends a 0x38-byte element to a growable array a)
// sub_1404f3a10: appends a 0x38-byte element (copy-constructed from a2 via a temp) to the
// BSTSmallArray-like container at a1+8; returns the new slot index or -1.
// sub_140ce0a20 is BSTArrayBase::ReserveSlot; sub_141203710 is PathBuilder::PathBuilder (copy).
#include "types/BSPathingLocation.h"
#include "types/BSPathingLocation.h"
#include "global_names.h"  // global names

namespace {
// Struct_1404f3a10_a0_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1404f3a10_a0_el {
    unsigned char pathingNode[0x38];  // 00  src: GUESS (low)
};
}

namespace {
// Struct_1404f3a10_sizeField: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404f3a10_sizeField {
    int capacity;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    char* entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x68];
    unsigned char count[0x8];  // 78  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1404f3a10_sizeField) == 0x80, "Struct_1404f3a10_sizeField layout");
}
extern "C" void* BSPathingLocation_ctor_b6600(void* self /* src: GUESS (low) */, const void* a /* src: GUESS (low) */);
extern "C" void BSPathingLocation_dtor_b6ab0(void* p /* src: GUESS (low) */);  // 1411b6ab0
extern "C" void* BSVirtualPathingNode_ctor_03710(void* dst /* src: GUESS (low) */, void* src /* src: GUESS (low) */);  // 141203710
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* sizeField /* src: GUESS (low) */, void* alloc /* src: GUESS (low) */, unsigned int cap /* src: GUESS (low) */, unsigned int elemSize /* src: GUESS (low) */);  // 140ce0a20
extern "C" char DAT_1418defb8[];
extern "C" char DAT_1417e1408[];

namespace {
struct TempGuard {
    void* p;
    explicit TempGuard(void* v /* src: GUESS (low) */) : p(v) {}
    ~TempGuard() { BSPathingLocation_dtor_b6ab0(p); }
};
}

extern "C" unsigned sub_1404f3a10(char* self /* src: GUESS (medium) */, BSPathingLocation* src /* src: GUESS (medium) */) {
    void* descr[2];  // src: GUESS (low)
    char tmpIn[48];  // src: GUESS (low)
    char tmpElem[80];  // src: GUESS (low)
    TempGuard tempIn(BSPathingLocation_ctor_b6600(tmpIn, src));  // src: GUESS (low)
    Struct_1404f3a10_sizeField* sizeField = (Struct_1404f3a10_sizeField*)(self + 8);  // src: GUESS (medium)
    descr[0] = BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_112_vftable;
    descr[1] = sizeField;
    unsigned slot = BSTArrayBase_AddUninitialized(&sizeField->count, descr, (unsigned)sizeField->capacity & 0x7FFFFFFFu, 0x38);  // src: GUESS (low)
    descr[0] = BSTArrayBase_IAllocatorFunctor_vftable;
    if (slot != 0xFFFFFFFFu) {
        TempGuard tempElem(BSPathingLocation_ctor_b6600(tmpElem, tempIn.p));  // src: GUESS (low)
        char* data = (sizeField->capacity >= 0) ? sizeField->entries : (char*)&sizeField->entries;  // src: GUESS (low)
        BSVirtualPathingNode_ctor_03710((char*)&((Struct_1404f3a10_a0_el*)data)[slot], tempElem.p);  // src: GUESS (low)
    }
    return slot;  // src: GUESS (low)
}
