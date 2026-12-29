// name: bhkMotorAction::ExportMotorState  // src: GUESS (confidence: low) (copies a 4-float block and two floats from the referenced object into a destination record, with a d)
// sub_1410bfdf0: copies a 4-float block and two float fields from a1's sub-object into a2; returns a1->+0x10.
#include "types/bhkRefObject.h"
#include "global_names.h"  // global names

namespace {
// Struct_1410bfdf0_refObjAgain: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410bfdf0_refObjAgain {
    unsigned char _pad_0[0x54];
    float unk54;  // 54
};
static_assert(sizeof(Struct_1410bfdf0_refObjAgain) == 0x58, "Struct_1410bfdf0_refObjAgain layout");
}

namespace {
// Struct_1410bfdf0_refObjRet: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410bfdf0_refObjRet {
    unsigned char _pad_0[0x50];
    float unk50;  // 50
};
static_assert(sizeof(Struct_1410bfdf0_refObjRet) == 0x54, "Struct_1410bfdf0_refObjRet layout");
}

namespace {
// Struct_1410bfdf0_dst: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410bfdf0_dst {
    unsigned char _pad_0[0x10];
    float unk10;                        // 10
    float unk14;                        // 14
    float unk18;                        // 18
    float unk1C;                        // 1C
    float unk20;                        // 20
    float unk24;                        // 24
    char unk28;                         // 28
    unsigned char _pad_29[0x7];
};
static_assert(sizeof(Struct_1410bfdf0_dst) == 0x30, "Struct_1410bfdf0_dst layout");
}
extern "C" long long bhkUnaryAction_CopyCinfo(bhkRefObject* a, void* b);  // 141090fa0
extern "C" char DAT_1419ba670[];

extern "C" __int64 sub_1410bfdf0(bhkRefObject* self, Struct_1410bfdf0_dst* dst /* src: GUESS (medium) destination record written field by field */) {
    bhkUnaryAction_CopyCinfo(self, dst);
    dst->unk28 = 1;
    __int64 refObj = (__int64)self->referencedObject;  // src: GUESS (high) loaded from referencedObject
    float* block;  // src: GUESS (low) 4-float block, from refObj+0x40 or a default
    if (refObj)
        block = (float*)(refObj + 0x40);
    else
        block = (float*)kVec4_Zero_copy2;
    dst->unk10 = block[0];
    dst->unk14 = block[1];
    dst->unk18 = block[2];
    dst->unk1C = block[3];
    Struct_1410bfdf0_refObjAgain* refObjAgain = (Struct_1410bfdf0_refObjAgain*)self->referencedObject;  // src: GUESS (medium) reloaded for the float fields
    if (refObjAgain)
        dst->unk24 = refObjAgain->unk54;
    else
        dst->unk24 = 0.0f;
    Struct_1410bfdf0_refObjRet* refObjRet = (Struct_1410bfdf0_refObjRet*)self->referencedObject;  // src: GUESS (medium) also the return value
    if (refObjRet)
        dst->unk20 = refObjRet->unk50;
    else
        dst->unk20 = 0.0f;
    return (__int64)refObjRet;  // src: GUESS (low)
}
