// name: ConstructBoundsRecord  // src: GUESS (confidence: low) (zeroes an int, writes two float triples, then constructs two sub-objects; looks like a ctor)
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140602620_subA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140602620_subA {
    unsigned char _pad_0[0x10];
    unsigned char arrayBase[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140602620_subA) == 0x18, "Struct_140602620_subA layout");
}

namespace {
// Struct_140602620_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140602620_self {
    int unk00;                          // 00
    float unk04;                        // 04
    float unk08;                        // 08
    float unk0C;                        // 0C
    float unk10;                        // 10
    float unk14;                        // 14
    float unk18;                        // 18
    unsigned char _pad_1C[0x4];
    unsigned char entries[0x1];  // 20 only its address is used: extent unknown  src: GUESS (low)
};
static_assert(sizeof(Struct_140602620_self) == 0x24, "Struct_140602620_self layout");
}

extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;

// Initializes a 0x30-byte record: zero int, float triple pairs, then two sub-object ctors.
extern "C" char* sub_140602620(Struct_140602620_self* self /* src: GUESS (medium) */) {
    try {
        self->unk00 = 0;
        // Two float triples at +0x4 and +0x10, both filled from the same three globals.
        self->unk04 = NiPoint3_ZERO;
        self->unk08 = g_HighProcessData_ctor_float;
        self->unk0C = g_HighProcessData_ctor_float_2;
        self->unk10 = NiPoint3_ZERO;
        self->unk14 = g_HighProcessData_ctor_float;
        self->unk18 = g_HighProcessData_ctor_float_2;
        Struct_140602620_subA* subA = (Struct_140602620_subA*)&self->entries;  // src: GUESS (medium) first sub-object, constructed at +0x20
        BSTArrayHeapAllocator_ctor(subA);
        BSTArrayBase_ctor(&subA->arrayBase);
    } catch (...) {
        throw;
    }
    return (char*)self;  // src: GUESS (low)
}
