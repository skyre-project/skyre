// name: hkpShapePhantom::SetPosition  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140b65eb0 -- store a 16-byte orientation/position at +0x120 and, when attached (+0x10), query the shape at +0x20 (slot +0x38)
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "types/hkpShape.h"
#include "types/hkpWorldObject.h"
#include "types/hkpShapePhantom.h"
#include <xmmintrin.h>
#include "types/hkpWorld.h"
#include "types/hkpProcessCollisionInput.h"
// with half the owner's extent (+0xc8 -> +0x10) plus `t`, then feed the result to sub_140b6f9f0.
extern "C" void hkpPhantom_updateBroadPhase(hkpWorldObject*, void*);  // 140b6f9f0
extern "C" void sub_140b65eb0(hkpShapePhantom* self, const __m128* v, float t) {
    char tmp[32];
    (*(__m128*)&self->motionState.transform.translation.x) = *v;
    if (self->world != nullptr) {
        hkpShape* shape = self->collidable.shape;
        float h = self->world->collisionInput->tolerance * 0.5f + t;
        shape->getAabbImpl(&self->motionState, h, tmp);
        hkpPhantom_updateBroadPhase(self, tmp);
    }
}
