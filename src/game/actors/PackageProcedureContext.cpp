// PackageProcedureContext: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/PackageProcedureContext.h
#include "types/Struct_14071fe20.h"
#include "types/PackageProcedureContext.h"
#include "global_names.h"  // global names
namespace {
// Struct_140725330_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140725330_obj {
    unsigned char _pad_0[0xD4];
    float unkD4;  // D4
};
static_assert(sizeof(Struct_140725330_obj) == 0xD8, "Struct_140725330_obj layout");
}
extern "C" float DAT_14331c458;

// sub_1407252a0  name: PackageProcedureContext::GetSubObjectField228  // src: GUESS (confidence: low) (thin getter; loads pointer at +8, returns the qword at +0x228 or 0)
// sub_1407252a0: getter, field +0x228 of the object at this+8 (0 if none)
long long PackageProcedureContext::GetSubObjectField228() {
    SKD_FN(1407252a0);
    Struct_14071fe20* owner = this->owner;  // src: GUESS (low) (pointer at +8 is the sub-object)
    if (!owner) return 0;
    return owner->unk228;
}

// sub_140725330  name: AIProcess::GetFurnitureEntryPosition  // src: FO4_PDB (matched by hand, confidence: low: body, callers; AIProcess::GetFurnitureEntryPosition: gives a position of the middle-high data by reference, NiPoint3::ZERO without it; the location tests of packages compare it)
// sub_140725330: address of float field +0xd4 of the object at this+8, else a default constant
float* PackageProcedureContext::GetRadiusPtr() {
    SKD_FN(140725330);
    Struct_140725330_obj* obj = (Struct_140725330_obj*)this->owner;  // src: GUESS (medium) pointer stored at this+8
    if (obj) return &obj->unkD4;
    return &NiPoint3_ZERO;
}

// sub_140725380  name: AIProcess::GetFurnitureEntryAngle  // src: FO4_PDB (order: between 140725330 and 140725be0; same size, bytes nearly identical, no other candidate close, 1 direct neighbour paired; FO4 size 22, here 22)
// sub_140725380: getter, float at +0x294 of the object at this+8 (0.0 if none)
float PackageProcedureContext::GetOwnerTargetValue() {
    SKD_FN(140725380);
    Struct_14071fe20* owner = this->owner;  // src: GUESS (low) object pointer stored at +8
    if (!owner) return 0.0f;
    return owner->unk294;
}
