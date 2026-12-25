// name: hkpSpringDamperConstraintMotor::~hkpSpringDamperConstraintMotor  // src: COMMONLIB (vtable slot 0x0: ~hkReferencedObject() override = default)
// hkBaseObject scalar dtor: set vftable; if (flags&1) free via TLS allocator (or sub_141177a80 when flags&4); return this.
#include "types/hkpSpringDamperConstraintMotor.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" char DAT_141820b98[];
extern "C" unsigned long DAT_14325a844;
extern "C" void crt_global_delete();  // 141177a80

extern "C" hkpSpringDamperConstraintMotor* sub_140b52970(hkpSpringDamperConstraintMotor* a1, char a2) {
    *(void**)a1 = hkBaseObject_vftable;
    if ((a2 & 1) == 0)
        return a1;
    if (a2 & 4) {
        ((void (*)(char*, unsigned int))crt_global_delete)((char*)a1, 0x28);
        return a1;
    }
    unsigned short w = a1->memSizeAndFlags;
    unsigned int v4;
    if (w == 0xFFFF)
        v4 = 0x28;
    else
        v4 = w;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree(a1, v4);
    return a1;
}
