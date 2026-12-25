// BSAnimationGraphEvent: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSAnimationGraphEvent.h
#include "types/BSAnimationGraphEvent.h"
// sub_1402f80f0 -- destroy two embedded members: sub_140eb1100(p + 0x10); sub_140eb1100(p).
namespace {
}
extern "C" void BSFixedString_Release(void* sub);

// sub_1402f80f0  name: BSAnimationGraphEvent::~BSAnimationGraphEvent  // src: FO4_PDB (??1BSAnimationGraphEvent@@QEAA@XZ, matched within its source file (tools: small pool), confidence: medium: score 10.0, gap 4.0)
// sub_1402f80f0 -- destroy two embedded members: sub_140eb1100(p + 0x10); sub_140eb1100(p).
void BSAnimationGraphEvent::Destruct_1402f80f0() {
    SKD_FN(1402f80f0);
    BSAnimationGraphEvent* self /* src: GUESS (medium) */ = this;
    BSFixedString_Release(&self->payload);
    BSFixedString_Release(self);
}
