// name: BSOffsetAnimationGenerator_getVtable  // src: EXE (hkTypeInfo record 1432666f0 "BSOffsetAnimationGenerator": its vtable comes from this function)
// sub_140bb03f0: zero-arg wrapper; calls sub_140bb47e0(buf, 0) and returns buf[0].
#include <stdint.h>

extern "C" void BSOffsetAnimationGenerator_ctor(void* out, int flag);  // 140bb47e0

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" uint64_t sub_140bb03f0(void) {
    uint64_t generator[23];
    BSOffsetAnimationGenerator_ctor(generator, 0);
    return generator[0];
}
