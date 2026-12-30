// name: hkpRigidBody::hkpRigidBody  // src: HAVOK_SDK (between matched neighbours of the same object 0.900; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkpRigidBody::hkpRigidBody(hkFinishLoadedObjectFlag))
// sub_140b4cda0: hkpRigidBody ctor wrapper -- base init, set vptr, return this.
#include "types/hkpRigidBody.h"
#include "global_names.h"
extern "C" void hkpEntity_ctor_4b930(void* self, int flag);  // 140b4b930
extern "C" char DAT_1419ebbe8[];

extern "C" void* sub_140b4cda0(hkpRigidBody* self /* src: GUESS (high) */, int flag /* src: GUESS (medium) */) {
    hkpEntity_ctor_4b930(self, flag);
    *(void**)self = hkpRigidBody_vftable;
    return self;
}
