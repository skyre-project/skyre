// name: BGSRagdoll::FootIK::~FootIK  // src: GUESS (confidence: medium) (destroys both lists; ~BGSRagdoll calls it for the part at +0xB0)
#include "types/BGSRagdoll.h"
#include "bst_array_owner.h"

namespace {
struct Lists {
    char data[offsetof(BGSRagdoll::FootIK, unk20)];
    bst::Array unk20;                         // 20
    bst::Array unk38;                         // 38
};
}  // namespace

extern "C" void sub_14039e790(BGSRagdoll::FootIK* self /* src: GUESS (medium) */) throw(...) {
    ((Lists*)self)->~Lists();
}
