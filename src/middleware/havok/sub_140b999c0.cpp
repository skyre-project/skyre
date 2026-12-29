// name: hkpMouseSpringAction::hkpMouseSpringAction  // src: HAVOK_SDK (between matched neighbours of the same object 0.712, 2 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkpMouseSpringAction::hkpMouseSpringAction(hkpRigidBody *))
#include "types/hkpMouseSpringAction.h"
#include <intrin.h>
#include "types/hkpUnaryAction.h"
#include "global_names.h"  // global names
extern "C" hkpUnaryAction* hkpUnaryAction_ctor(void* self, void* a, char*);  // 140b500c0
extern "C" void* hkStringPtr_ctor_a77f0(void* self, void* a);  // 140aa77f0
extern "C" char DAT_1419f6a78[];
extern "C" char DAT_1420c4758[];
struct Opaque_140b999c0_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void* sub_140b999c0(hkpMouseSpringAction* self, Opaque_140b999c0_a2* a2) {
    hkpMouseSpringAction* p = self;
    hkpUnaryAction_ctor(self, a2, 0);
    *(unsigned int*)&p->springDamping = 0x3f000000u;
    *(void**)p = hkpMouseSpringAction_vftable;
    *(unsigned int*)&p->springElasticity = 0x3e99999au;
    *(unsigned int*)&p->maxRelativeForce = 0x437a0000u;
    *(unsigned int*)&p->objectDamping = 0x3f733333u;
    p->applyCallbacks.data = 0;
    p->applyCallbacks.size = 0;
    p->applyCallbacks.capacityAndFlags = 0x80000000u;
    (*(__m128*)&p->positionInRbLocal.x) = _mm_setzero_ps();
    (*(__m128*)&p->mousePositionInWorld.x) = _mm_setzero_ps();
    p->shapeKey = 0xffffffffu;
    hkStringPtr_ctor_a77f0(&p->name, hkpMouseSpringAction_s_name);
    return self;
}
