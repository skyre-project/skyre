// name: hkpFirstPersonGun::hkpFirstPersonGun  // src: HAVOK_SDK (called from a matched function 0.732, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkpFirstPersonGun::hkpFirstPersonGun(void))
// hkpFirstPersonGun-style constructor: init vtable/flags, construct subobject at +0x18, zero tail fields, return this.
#include "types/hkpFirstPersonGun.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"

extern "C" char DAT_1419fb218[];
extern "C" char DAT_1419bfc31[];
extern "C" void hkStringPtr_ctor_a76e0(void* self, const char* s, void* a3, void* a4);  // 140aa76e0

struct Opaque_140ba6a70_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140ba6a70_a4;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" hkpFirstPersonGun* sub_140ba6a70(hkpFirstPersonGun* self, void* unusedArg /* src: GUESS (low) */, Opaque_140ba6a70_a3* a3, Opaque_140ba6a70_a4* a4) {
    *(unsigned int*)&self->memSizeAndFlags = 0x1FFFF;
    *(void**)self = hkpFirstPersonGun_vftable;
    self->type = 0;
    hkStringPtr_ctor_a76e0(&self->name, DAT_1419bfc31, a3, a4);
    self->keyboardKey = 0x71;
    self->listeners.data = 0;
    self->listeners.size = 0;
    self->listeners.capacityAndFlags = 0x80000000u;
    return self;
}
