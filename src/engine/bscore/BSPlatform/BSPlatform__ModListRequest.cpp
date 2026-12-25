// BSPlatform__ModListRequest: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSPlatform__ModListRequest.h
#include "types/BSPlatform__ModListRequest.h"
namespace {
}
extern "C" void FreeBlockAndNull(void* pp);
extern "C" void BSTArray_DestroyElementsAndFree(void* p);

// sub_1405f3820  name: BSPlatform::ModListRequest::~ModListRequest  // src: GUESS (confidence: medium) (destroys the array at +0x38 with its elements and frees the strings at +0x28 and +8)
void BSPlatform__ModListRequest::Destruct_1405f3820() {
    SKD_FN(1405f3820);
    BSPlatform__ModListRequest* self = this;
    BSTArray_DestroyElementsAndFree(&self->unk38);
    FreeBlockAndNull(&self->unk28);
    return FreeBlockAndNull(&self->unk08);
}
