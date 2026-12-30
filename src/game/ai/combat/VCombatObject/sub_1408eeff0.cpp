// name: VCombatObject::VCombatObject  // src: GUESS (confidence: low) (path and zeroed init fields suggest a constructor)
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1408eeff0_subobj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408eeff0_subobj {
    unsigned char _pad_0[0x10];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1408eeff0_subobj) == 0x18, "Struct_1408eeff0_subobj layout");
}

namespace {
// Struct_1408eeff0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408eeff0_self {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
    float locationX;                        // 08  src: GUESS (low)
    float locationY;                        // 0C  src: GUESS (low)
    float locationZ;                        // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
    unsigned long long unk18;           // 18
    float unk20;                        // 20
    unsigned char unk24[0x4];           // 24
    unsigned char _pad_28[0x8];
    unsigned char unk30[0x1];  // 30 only its address is used: extent unknown
};
static_assert(sizeof(Struct_1408eeff0_self) == 0x38, "Struct_1408eeff0_self layout");
}

extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" float DAT_1419675c0;

extern "C" char* sub_1408eeff0(Struct_1408eeff0_self* self /* src: GUESS (high) */) {
    try {
        self->unk00 = 0;
        self->locationX = NiPoint3_ZERO;
        self->locationY = g_HighProcessData_ctor_float;
        self->locationZ = g_HighProcessData_ctor_float_2;
        self->unk18 = 0;
        self->unk20 = kFloat_Neg1_copy2;
        *(uint64_t*)&self->unk24 = 0;
        Struct_1408eeff0_subobj* subobj = (Struct_1408eeff0_subobj*)&self->unk30;  // src: GUESS (medium) (embedded sub-object at +0x30)
        BSTArrayHeapAllocator_ctor(subobj);
        BSTArrayBase_ctor(&subobj->count);
        return (char*)self;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
