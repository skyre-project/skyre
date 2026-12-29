// name: bhkAngularDashpotAction::GetInfo  // src: GUESS (confidence: low) (fills a 0x38-byte record from referencedObject with defaults when null, returns the referenced objec)
// sub_1410bcee0: fills 0x38-byte output record from this->+0x10 object (or defaults), returns that object pointer
#include "types/bhkRefObject.h"
#include "global_names.h"  // global names

namespace {
// Struct_1410bcee0_referencedObject: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410bcee0_referencedObject {
    unsigned char _pad_0[0x40];
    unsigned char unk40[0x8];  // 40  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1410bcee0_referencedObject) == 0x48, "Struct_1410bcee0_referencedObject layout");
}

namespace {
// Struct_1410bcee0_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410bcee0_src {
    unsigned int unk00;                 // 00
    unsigned int unk04;                 // 04
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
};
static_assert(sizeof(Struct_1410bcee0_src) == 0x10, "Struct_1410bcee0_src layout");
}

namespace {
// Struct_1410bcee0_refObj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410bcee0_refObj {
    unsigned char _pad_0[0x50];
    float unk50;                        // 50
    float unk54;                        // 54
};
static_assert(sizeof(Struct_1410bcee0_refObj) == 0x58, "Struct_1410bcee0_refObj layout");
}

namespace {
// Struct_1410bcee0_record: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410bcee0_record {
    unsigned char _pad_0[0x20];
    unsigned int unk20;                 // 20
    unsigned int unk24;                 // 24
    unsigned int unk28;                 // 28
    unsigned int unk2C;                 // 2C
    float unk30;                        // 30
    float unk34;                        // 34
};
static_assert(sizeof(Struct_1410bcee0_record) == 0x38, "Struct_1410bcee0_record layout");
}
extern "C" void bhkBinaryAction_CopyCinfo(bhkRefObject* self, void* a2);  // 1410ede20
extern "C" char DAT_1419ba810[];

extern "C" void* sub_1410bcee0(bhkRefObject* self /* src: GUESS (high) */, Struct_1410bcee0_record* out /* src: GUESS (medium) */) {
    Struct_1410bcee0_record* record = out;  // src: GUESS (medium) output record pointer
    bhkBinaryAction_CopyCinfo(self, out);
    Struct_1410bcee0_refObj* refObj = (Struct_1410bcee0_refObj*)self->referencedObject;  // src: GUESS (medium) referenced object, reused below
    float f = 0.0f;  // src: GUESS (medium) value copied to record +0x34
    if (refObj)
        f = refObj->unk54;
    record->unk34 = f;
    Struct_1410bcee0_src* src;  // src: GUESS (medium) source block for record +0x20..+0x2c
    if (self->referencedObject)
        src = (Struct_1410bcee0_src*)((Struct_1410bcee0_referencedObject*)self->referencedObject)->unk40;
    else
        src = (Struct_1410bcee0_src*)kVec4_0_0_0_1_copy3;
    record->unk20 = src->unk00;
    record->unk24 = src->unk04;
    record->unk28 = src->unk08;
    record->unk2C = src->unk0C;
    refObj = (Struct_1410bcee0_refObj*)self->referencedObject;
    if (refObj)
        record->unk30 = refObj->unk50;
    else
        record->unk30 = 0.0f;
    return refObj;  // src: GUESS (low)
}
