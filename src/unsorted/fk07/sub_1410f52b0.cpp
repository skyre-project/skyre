// name: hkgpConvexHull::BuildFaces_Forward  // src: GUESS (confidence: low) (forwards to sub_1410f8030 of the object at +0x10, with two switches turned into bools)
// sub_1410f52b0: forwards member at +0x10 with remapped arguments to sub_1410f8030
#include <stdint.h>

// Opaque_1410f52b0_a3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410f52b0_a3;

// Opaque_1410f52b0_a4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410f52b0_a4;

namespace {
// Struct_1410f52b0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410f52b0_a1 {
    unsigned char _pad_0[0x10];
    void* impl;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410f52b0_a1) == 0x18, "Struct_1410f52b0_a1 layout");
}

extern "C" uint64_t hkgpConvexHullImpl_generateIndexedFaces_int(void* rcx, void* rdx, void* r8, bool r9, bool stack0);  // 1410f8030

extern "C" uint64_t sub_1410f52b0(Struct_1410f52b0_a1* owner /* src: GUESS (low) */, int useReverse /* src: GUESS (low) */, Opaque_1410f52b0_a3* faceBuffer /* src: GUESS (low) */, Opaque_1410f52b0_a4* vertexBuffer /* src: GUESS (low) */, char stackFlag /* src: GUESS (low) */) {
    return hkgpConvexHullImpl_generateIndexedFaces_int(owner->impl, faceBuffer, vertexBuffer, useReverse == 0, stackFlag != 0);
}
