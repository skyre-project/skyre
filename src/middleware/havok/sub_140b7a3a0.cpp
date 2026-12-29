// name: hkpPhysicsSystem::hkpPhysicsSystem  // src: HAVOK_SDK (between matched neighbours of the same object 0.603, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkpPhysicsSystem::hkpPhysicsSystem(void))
// Constructor: sets hkpPhysicsSystem vtable, initializes fields, calls sub-init at +0x50, returns this.
#include "types/hkpPhysicsSystem.h"
#include <stdint.h>
#include "global_names.h"

extern "C" char DAT_1419f4a70[];
extern "C" void* hkStringPtr_ctor_a76e0(void* self, unsigned edx, long long r8, long long r9);  // 140aa76e0

extern "C" void* sub_140b7a3a0(hkpPhysicsSystem* self, long long unusedArg /* src: GUESS (low) */, long long a3, long long a4) {
    hkpPhysicsSystem* p = (hkpPhysicsSystem*)self;
    *(unsigned int*)&p->memSizeAndFlags = 0x1FFFF;
    (*(void**)p) = hkpPhysicsSystem_vftable;
    p->rigidBodies.data = 0;
    p->rigidBodies.size = 0;
    p->rigidBodies.capacityAndFlags = 0x80000000u;
    p->constraints.data = 0;
    p->constraints.size = 0;
    p->constraints.capacityAndFlags = 0x80000000u;
    p->actions.data = 0;
    p->actions.size = 0;
    p->actions.capacityAndFlags = 0x80000000u;
    p->phantoms.data = 0;
    p->phantoms.size = 0;
    p->phantoms.capacityAndFlags = 0x80000000u;
    hkStringPtr_ctor_a76e0(&p->name, 0, a3, a4);
    p->userData = 0;
    p->active = 1;
    return self;
}
