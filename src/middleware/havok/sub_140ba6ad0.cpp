// name: hkpFirstPersonGun::hkpFirstPersonGun  // src: HAVOK_SDK (between matched neighbours of the same object 0.895; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkpFirstPersonGun::hkpFirstPersonGun(hkFinishLoadedObjectFlag))
// hkpFirstPersonGun ctor: init vptr, sub-object at +0x18, fields +0x28..+0x34, optional byte clear at +0x10; returns this.
#include "types/hkpFirstPersonGun.h"
#include "global_names.h"
extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0
extern "C" char DAT_1419fb218[];

extern "C" hkpFirstPersonGun* sub_140ba6ad0(hkpFirstPersonGun* self /* src: GUESS (high) */, volatile int resetType /* src: GUESS (high) */) {
    *(void**)self = hkpFirstPersonGun_vftable;
    hkStringPtr_ctor_a77c0((char*)&self->name);
    self->listeners.capacityAndFlags = 0x80000000;
    self->listeners.data = 0;
    self->listeners.size = 0;
    if (resetType)
        self->type = 0;
    return self;
}
