// BGSRagdoll: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSRagdoll.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BGSRagdoll.cpp.
#include "types/BGSRagdoll.h"
#include "bst_array_owner.h"

namespace {
template <class Part> struct Lists {  // the two lists of a LookIK or GrabIK
    char data[offsetof(Part, unk08)];
    bst::Array unk08;                         // 08
    bst::Array unk20;                         // 20
};
}  // namespace

// sub_14039e820  name: BGSRagdoll::GrabIK::~GrabIK  // src: GUESS (confidence: medium) (destroys both lists; ~BGSRagdoll calls it for the part at +0x138)
void BGSRagdoll::GrabIK::Destruct() throw(...) {
    SKD_FN(14039e820);
    ((Lists<GrabIK>*)this)->~Lists();
}

// sub_14039e8b0  name: BGSRagdoll::LookIK::~LookIK  // src: GUESS (confidence: medium) (destroys both lists; ~BGSRagdoll calls it for the part at +0x100)
void BGSRagdoll::LookIK::Destruct() throw(...) {
    SKD_FN(14039e8b0);
    ((Lists<LookIK>*)this)->~Lists();
}
