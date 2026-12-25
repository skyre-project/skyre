// name: hkpCharacterProxy::setLinearVelocity  // src: HAVOK_SDK (declared in hkpCharacterProxy.h; stores the vector)
#include "types/ahkpCharacterProxy.h"
#include <xmmintrin.h>
// sub_140b9dde0: copy a 16-byte aligned vector into this+0x60
extern "C" void sub_140b9dde0(ahkpCharacterProxy* self, const __m128* a2) {
    (*(__m128*)&self->velocity.x) = *a2;
}
