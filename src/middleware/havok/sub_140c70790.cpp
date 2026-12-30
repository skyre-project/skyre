// name: `anonymous namespace'::SeenObjects::SeenObjects  // src: LE_MAP (??0SeenObjects@?A0xd805d679@@QAE@PAVAddDataObjectListener@hkTagfileWriter@@@Z, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
// sub_140c70790: init object fields, embedded sub-object init, append zeroed 16-byte element, final helper call.
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "types/Struct_140ab59a0.h"
#include "global_names.h"  // global names

namespace {
// Struct_140c70790_unk10_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c70790_unk10_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_140c70790_unk10_el) == 0x10, "Struct_140c70790_unk10_el layout");
}

namespace {
// Struct_140c70790_self_unk10: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140c70790_self::unk10; class not known)
struct Struct_140c70790_self_unk10 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c70790_self_unk10) == 0x18, "Struct_140c70790_self_unk10 layout");
}

namespace {
// Struct_140c70790_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c70790_self {
    long long unk00;                     // 00
    int unk08;                           // 08
    int unk0C;                           // 0C
    Struct_140c70790_self_unk10* unk10;  // 10
    int unk18;                           // 18
    unsigned int unk1C;                  // 1C
    void* listener;                         // 20  src: GUESS (low)
    long long unk28;                     // 28
    int unk30;                           // 30
    unsigned int unk34;                  // 34
    long long unk38;                     // 38
    int unk40;                           // 40
    unsigned int unk44;                  // 44
    unsigned char unk48[0x8];            // 48  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c70790_self) == 0x50, "Struct_140c70790_self layout");
}

struct ArrData;

extern "C" char DAT_1420bce08[];
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" Struct_140ab59a0* hkCachedHashMap_ctor_b5560(void** out);  // 140ab5560
extern "C" int hkMapBase_hkDataObject_Handle_int_HandleOps_insert(void* self, void* alloc, unsigned long long* key, int val);  // 140c71320

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140c70790(Struct_140c70790_self* table /* src: GUESS (medium) */, void* listener /* name src: FO4_PDB */) {
    Struct_140c70790_self* self = table;
    self->unk0C = -1;
    self->unk00 = 0;
    self->unk08 = 0;
    _ReadWriteBarrier();
    self->unk10 = 0;
    self->unk18 = 0;
    self->unk1C = 0x80000000;
    _ReadWriteBarrier();
    self->listener = listener;
    self->unk28 = 0;
    self->unk30 = 0;
    _ReadWriteBarrier();
    self->unk34 = 0x80000000;
    self->unk38 = 0;
    self->unk40 = 0;
    _ReadWriteBarrier();
    self->unk44 = 0x80000000;
    hkCachedHashMap_ctor_b5560((void**)&self->unk48);
    if (self->unk18 == ((int)self->unk1C & 0x3fffffff))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)&self->unk10, 0x10);
    char* unk00 = (char*)((Struct_140c70790_unk10_el*)self->unk10)[(long long)self->unk18].unk00;
    if (unk00)
        _mm_storeu_si128((__m128i*)unk00, _mm_setzero_si128());
    ++self->unk18;
    __m128i zeroKey = _mm_setzero_si128();
    hkMapBase_hkDataObject_Handle_int_HandleOps_insert(self, hkContainerHeapAllocator_s_alloc, (unsigned long long*)&zeroKey, 0);
    return table;
}
