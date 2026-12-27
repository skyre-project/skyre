// BGSHavokGeometryAttach: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSHavokGeometryAttach.h
#include "types/BGSHavokGeometryAttach.h"
#include "global_names.h"  // global names
struct BSAttachTechniques__BSAttachTechnique;

// Opaque_1401f6c60_policy: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401f6c60_policy;

extern "C" char DAT_1417fca38[];
extern "C" long long (*DAT_1417fca40)(void*);
extern "C" __declspec(dllimport) __int64 sub_1401f8630(void** p);
extern "C" char DAT_1417fca50[];
extern "C" void BSAttachTechniques_BSAttachTechnique_dtor(BSAttachTechniques__BSAttachTechnique* a);  // 140fe0250
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1401f6c30  name: BGSHavokGeometryAttach::Attach  // src: LE_MAP (?Attach@BGSHavokGeometryAttach@@UAE_NABUAttachTechniqueInput@BSAttachTechniques@@@Z, matched by vtable slot 0x1 of BGSHavokGeometryAttach)
// sub_1401f6c30: builds a BGSHavokGeometryAttach::AttachPolicy vtable-slot local and tail-calls through the DAT_1417fca40 function pointer.
long long BGSHavokGeometryAttach::Attach_1401f6c30() {
    SKD_FN(1401f6c30);
    void** attachPolicyVtbl;  // src: GUESS (low)
    try {
        attachPolicyVtbl = (void**)BGSHavokGeometryAttach_AttachPolicy_vftable;
        return BGSHavokGeometryAttach_AttachPolicy_vftable_slot1(&attachPolicyVtbl);
    } catch (...) {
        throw;
    }
}

// sub_1401f6c60  name: BGSHavokGeometryAttach::Detach  // src: LE_MAP (?Detach@BGSHavokGeometryAttach@@UAE_NABUAttachTechniqueInput@BSAttachTechniques@@@Z, matched by vtable slot 0x2 of BGSHavokGeometryAttach)
// sub_1401f6c60: builds a DetachPolicy vtable pointer on the stack and forwards its address to sub_1401f8630.
__int64 BGSHavokGeometryAttach::Detach_1401f6c60() {
    SKD_FN(1401f6c60);
    Opaque_1401f6c60_policy* policy /* name src: FO4_PDB */;  // name was: vtblPtr (GUESS medium)
    try {
        policy = (Opaque_1401f6c60_policy*)BGSHavokGeometryAttach_DetachPolicy_vftable;
        return sub_1401f8630((void**)&policy);
    } catch (...) {
        throw;
    }
}

// sub_1401f7ce0  name: BGSHavokGeometryAttach::~BGSHavokGeometryAttach  // src: GUESS (confidence: high) (calls base-dtor sub_140fe0250 on self, then conditionally frees 8-byte object when flags&1 deleting )
// sub_1401f7ce0: calls sub_140fe0250(this); if (flags & 1) sub_1415a743c(this, 8); returns this.
BGSHavokGeometryAttach* BGSHavokGeometryAttach::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1401f7ce0);
    BSAttachTechniques_BSAttachTechnique_dtor(this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;
}
