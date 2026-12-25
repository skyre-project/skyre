// BSCullingProcess__CullingContext: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSCullingProcess__CullingContext.h
#include "types/BSCullingProcess__CullingContext.h"
#include <stdint.h>
#include <intrin.h>
namespace {
}

// sub_14152b6d0  name: BSCullingProcess::CullingContext::CullingContext  // src: COMMONLIB (CommonLibSSE-po3)
// sub_14152b6d0: initializes a 0x68-byte object (zeroes 11 qwords, sets +0x58 = -1, +0x5C = 0, +0x60 = 1, +0x62 = 0)
void* BSCullingProcess__CullingContext::CullingContext() {
    SKD_FN(14152b6d0);
    BSCullingProcess__CullingContext* self /* src: GUESS (high) */ = this;
    self->unk00 = 0;
    self->unk08 = 0;
    self->unk10 = 0;
    self->unk18 = 0;
    _ReadWriteBarrier();
    self->unk20 = 0;
    self->unk28 = 0;
    self->unk30 = 0;
    self->unk38 = 0;
    _ReadWriteBarrier();
    self->unk40 = 0;
    self->unk48 = 0;
    self->unk50 = 0;
    self->unk58 = 0xFFFFFFFFu;
    self->unk5C = 0;
    self->unk60 = 1;
    self->unk62 = 0;
    return self;  // src: GUESS (low)
}
