// name: ForwardInnerTransformAndUpdate  // src: GUESS (confidence: low) (writes 16-byte values into inner+0 and inner+0xF0, then tail-calls sub_1410fa090)
// sub_1410f1270: forwards 16-byte fields into sub-object at +0x10 and tail-calls sub_1410fa090
#include <intrin.h>
#include <stdint.h>
#include "skd_ints.h"

namespace {
// Struct_1410f1270_inner: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410f1270_inner {
    unsigned char _pad_0[0xF0];
    unsigned char unkF0[0x8];  // F0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1410f1270_inner) == 0xF8, "Struct_1410f1270_inner layout");
}

namespace {
struct Unaligned16 {
    uint64_t lo;
    uint64_t hi;
};

struct Wrapper {
    char pad0[0x10];
    Struct_1410f1270_inner* inner;
};
}  // namespace

extern "C" uint64_t hkgpConvexHullImpl_build(void* a1, uint64_t points, uint64_t cmpLess, bool isFlat, uint64_t source);  // 1410fa090

extern "C" uint64_t sub_1410f1270(Wrapper* object /* src: GUESS (low) */, uint64_t extraArgA /* src: GUESS (low) */, u64 extraArgB /* src: GUESS (low) */, const __m128* direction /* src: GUESS (medium) */, const Unaligned16* offsetVec /* src: GUESS (low) */) {
    *(Unaligned16*)object->inner = *offsetVec;
    _ReadWriteBarrier();
    *(__m128*)(object->inner)->unkF0 = *direction;
    _ReadWriteBarrier();
    return hkgpConvexHullImpl_build(object->inner, extraArgA, extraArgB, true, 0);
}
