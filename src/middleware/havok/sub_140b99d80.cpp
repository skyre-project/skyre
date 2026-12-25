// name: hkpMouseSpringAction::setMousePosition  // src: HAVOK_SDK (between matched neighbours of the same object 0.671, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkpMouseSpringAction::setMousePosition(hkVector4 const &))
#include "types/hkpMouseSpringAction.h"
#include "types/hkpEntity.h"
#include "types/hkpRigidBody.h"
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417f3db0[];
extern "C" char DAT_1417f4250[];

// Vector range check on self+0x50; on failure optionally notifies sub-object at self+0x30, then stores *src to self+0x50.
extern "C" void sub_140b99d80(hkpMouseSpringAction* self, __m128* src) {
    __m128 d = _mm_sub_ps(*src, *(__m128*)&self->mousePositionInWorld);
    if ((_mm_movemask_ps(_mm_cmple_ps(_mm_and_ps(d, *(const __m128*)kMask_AllA_copy2),
                                      *(const __m128*)kVec4_0p001)) &
         7) == 7) {
        *(__m128*)&self->mousePositionInWorld = *src;
        return;
    }
    hkpRigidBody* p = (hkpRigidBody*)(char*)self->entity;
    if (p && p->world) {
        p->Activate();
        *(__m128*)&self->mousePositionInWorld = *src;
    } else {
        *(__m128*)&self->mousePositionInWorld = *src;
    }
}
