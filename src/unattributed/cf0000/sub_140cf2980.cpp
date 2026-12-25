// name: BSTArray<ControlMap::UserEventMapping,BSTArrayHeapAllocator>::Insert  // src: FO4_PDB (?Insert@?$BSTArray@UUserEventMapping@ControlMap@@VBSTArrayHeapAllocator@@@@QEAA_NIAEBUUserEventMapping@ControlMap@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 16.3, 9.7 above the next one)
// Appends/places a 0x18-byte record at index a2 in the array at a1 (via sub_140ce0ab0 grow), copies a3 into it, returns success.
#include "types/_nested.h"
#include "global_names.h"  // global names

namespace {
// Struct_140cf2980_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cf2980_dst {
    unsigned char _pad_0[0x8];
    unsigned int unk08;                 // 08
    unsigned char unk0C;                // 0C
    unsigned char unk0D;                // 0D
    unsigned char unk0E;                // 0E
    unsigned char _pad_F[0x1];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140cf2980_dst) == 0x18, "Struct_140cf2980_dst layout");
}

extern "C" bool BSTArrayBase_InsertUninitialized(void* count, void* alloc, void* data, unsigned int cap, unsigned int index, int elem);  // 140ce0ab0
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctor {
    void* vt;
    void* owner;
    AllocFunctor(void* o) : vt((void*)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable), owner(o) {}
    ~AllocFunctor() {}
};
}

extern "C" unsigned char sub_140cf2980(clib::BSTArray<void>* array /* src: GUESS (medium) */, unsigned index /* src: GUESS (medium) */, Struct_140cf2980_dst* src /* src: GUESS (medium) */) {
    AllocFunctor allocator(((char*)array));  // src: GUESS (medium) owner is the array object
    unsigned char ok = BSTArrayBase_InsertUninitialized(  // src: GUESS (medium) grow success flag
        &array->size, &allocator,
        array->data, array->capacity, index, 0x18);  // src: GUESS (high) grow returns success
    if (ok) {
        size_t idx = index;  // src: GUESS (medium) widened copy of the record index
        Struct_140cf2980_dst* dst = &((Struct_140cf2980_dst*)array->data)[idx];  // src: GUESS (medium) record slot inside the array
        BSFixedString_ctor_b1040(dst, src);
        dst->unk08 = src->unk08;
        dst->unk0C = src->unk0C;
        dst->unk0D = src->unk0D;
        dst->unk0E = src->unk0E;
        dst->unk10 = src->unk10;
    }
    return ok;  // src: GUESS (low)
}
