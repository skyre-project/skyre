// BGSHavokGeometryAttach__DetachPolicy: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSHavokGeometryAttach__DetachPolicy.h
#include "types/Struct_1401f8630.h"
#include "types/BGSHavokGeometryAttach.h"
#include "types/NiNode.h"
#include "types/BGSHavokGeometryAttach__DetachPolicy.h"
#include "global_names.h"  // global names
struct NiAVObject;
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1417fca20[];
extern "C" char bhkWorld_RemoveObjects(NiAVObject* obj, unsigned char b, unsigned char force);  // 14104ca70

// sub_1401f7ed0  name: BGSHavokGeometryAttach::DetachPolicy::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BGSHavokGeometryAttach::ActionPolicy; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
BGSHavokGeometryAttach* BGSHavokGeometryAttach__DetachPolicy::Destruct_1401f7ed0(char flags /* src: GUESS (medium) */) {
    SKD_FN(1401f7ed0);
    BGSHavokGeometryAttach* self /* src: GUESS (high) */ = (BGSHavokGeometryAttach*)this;
    (*(void**)self) = BGSHavokGeometryAttach_ActionPolicy_vftable;
    // bit 0 of flags requests freeing the object
    if (flags & 1)
        operator_delete_sized(self, 8);
    return self;  // src: GUESS (low)
}

// sub_1401f8630  name: BGSHavokGeometryAttach::DetachPolicy::Process  // src: LE_MAP (?Process@DetachPolicy@BGSHavokGeometryAttach@@EAE_NAAURefAttachTechniqueInput@@@Z, matched by vtable slot 0x1 of BGSHavokGeometryAttach::DetachPolicy)
// sub_1401f8630: if (a2->[0x30]==0) return 0; sub_14104ca70(a2->[0x10], 1, 0); return 1;
char BGSHavokGeometryAttach__DetachPolicy::Detach(Struct_1401f8630* arData /* name src: FO4_PDB */) {
    SKD_FN(1401f8630);
    // Bail out unless the owner slot at +0x30 is set.
    if (!arData->unk30)
        return 0;
    NiNode* target = (NiNode*)arData->unk10;  // src: GUESS (medium)
    bhkWorld_RemoveObjects(target, 1, 0);
    return 1;
}
