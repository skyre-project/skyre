// name: hkpShapePhantom::SetTransform  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140b65e30: store 4x16B matrix rows into a1+0xF0; if a1->[0x10] present, ask the sink at a1+0x20 (vt+0x38)
// for a scaled float result and feed the output to sub_140b6f9f0.
#include "types/hkpShape.h"
#include "types/hkpProcessCollisionInput.h"
#include "types/hkpWorldObject.h"
#include <xmmintrin.h>
#include "types/hkpWorld.h"
#include "global_names.h"  // global names

namespace {
// Struct_140b65e30_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b65e30_a1 {
    unsigned char _pad_0[0xF0];
    unsigned char basisX[0x10];          // F0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char basisY[0x10];         // 100  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char basisZ[0x10];         // 110  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char translation[0x8];          // 120  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b65e30_a1) == 0x128, "Struct_140b65e30_a1 layout");
}

extern "C" void hkpPhantom_updateBroadPhase(hkpWorldObject* self, void* arg);  // 140b6f9f0
extern "C" float DAT_141b5be14;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140b65e30(hkpWorldObject* phantom /* src: GUESS (medium) */, float* transform /* src: GUESS (low) */) {
    hkpWorldObject* const self_ = phantom;
    _mm_store_ps((float*)((Struct_140b65e30_a1*)phantom)->basisX, _mm_load_ps(transform));
    _mm_store_ps((float*)((Struct_140b65e30_a1*)phantom)->basisY, _mm_load_ps(transform + 4));
    _mm_store_ps((float*)((Struct_140b65e30_a1*)phantom)->basisZ, _mm_load_ps(transform + 8));
    _mm_store_ps((float*)((Struct_140b65e30_a1*)phantom)->translation, _mm_load_ps(transform + 12));
    if (self_->world) {
        char aabbBuf[0x20];
        hkpProcessCollisionInput* t = (hkpProcessCollisionInput*)*(char**)&self_->world->collisionInput;
        float f = t->tolerance;
        float s = f * kFloat_0p5_copy3;
        hkpShape* o = phantom->collidable.shape;
        o->getAabbImpl(transform, s, aabbBuf);
        hkpPhantom_updateBroadPhase(self_, aabbBuf);
    }
}
