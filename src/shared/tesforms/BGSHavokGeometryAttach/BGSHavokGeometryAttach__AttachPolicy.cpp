// BGSHavokGeometryAttach__AttachPolicy: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSHavokGeometryAttach__AttachPolicy.h
#include "types/bhkWorld.h"
#include "types/Struct_1401f82e0.h"
#include "types/BGSHavokGeometryAttach__AttachPolicy.h"
#include "global_names.h"  // global names

// Opaque_1401f82e0_extra: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401f82e0_extra;
extern "C" char DAT_1417fca20[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1401f7c20  name: BGSHavokGeometryAttach::AttachPolicy::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BGSHavokGeometryAttach::ActionPolicy; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// Scalar deleting dtor for BGSHavokGeometryAttach::ActionPolicy: set vftable, conditional sized free.
BGSHavokGeometryAttach__AttachPolicy* BGSHavokGeometryAttach__AttachPolicy::Destruct_1401f7c20(char deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1401f7c20);
    // vftable is ActionPolicy's, not BGSHavokGeometryAttach's, so the object stays void*
    *(void**)this = BGSHavokGeometryAttach_ActionPolicy_vftable;
    // bit 0 requests freeing the storage (8 bytes)
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_1401f82e0  name: BGSHavokGeometryAttach::AttachPolicy::Process  // src: LE_MAP (?Process@AttachPolicy@BGSHavokGeometryAttach@@EAE_NAAURefAttachTechniqueInput@@@Z, matched by vtable slot 0x1 of BGSHavokGeometryAttach::AttachPolicy)
// sub_1401f82e0: if a2->obj(+0x30) is non-null, vcall [vtbl+0x1a8](obj, a2->+0x10, true, 0, a2->+0x38, false); return 1, else 0.
char BGSHavokGeometryAttach__AttachPolicy::AttachGeometry(Struct_1401f82e0* params /* src: GUESS (low) */, Opaque_1401f82e0_extra* extra /* src: GUESS (low) */) {
    SKD_FN(1401f82e0);
    char* obj = (char*)params->unk30;  // src: GUESS (medium) -- object at +0x30 of the argument block
    if (!obj)
        return 0;
    ((bhkWorld*)obj)->AddObjects((NiAVObject*)params->unk10, true, 0u, params->unk38, false);
    return 1;
}
