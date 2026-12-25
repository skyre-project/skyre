// BSPlatform__NamedArrayRequest: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSPlatform__NamedArrayRequest.h
#include "types/BSPlatform__NamedArrayRequest.h"
// sub_1405f3b50: calls sub_1401c6510(this+0x38), sub_14010d6a0(this+0x28), then tail-jumps sub_14010d6a0(this+0x8).
namespace {
}
extern "C" void FreeBlockAndNull(void* pp);
extern "C" void BSTArray_BSFixedString_dtor(void* self);

// sub_1405f3b50  name: BSPlatform::NamedArrayRequest::~NamedArrayRequest  // src: GUESS (confidence: medium) (destroys the array at +0x38 and frees the strings at +0x28 and +8)
// sub_1405f3b50: calls sub_1401c6510(this+0x38), sub_14010d6a0(this+0x28), then tail-jumps sub_14010d6a0(this+0x8).
void BSPlatform__NamedArrayRequest::Destruct_1405f3b50() {
    SKD_FN(1405f3b50);
    BSPlatform__NamedArrayRequest* self = this;
    BSTArray_BSFixedString_dtor(&self->unk38);
    FreeBlockAndNull(&self->unk28);
    return FreeBlockAndNull(&self->unk08);
}
