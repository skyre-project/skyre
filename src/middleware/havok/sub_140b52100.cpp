// name: hkpLimitedHingeConstraintData::~hkpLimitedHingeConstraintData  // src: COMMONLIB (vtable slot 0x0: ~hkpConstraintData() override)
// sub_140b52100: flag-gated dispatch (a2&1 gate, a2&4 direct path, else TLS vtable call)
#include "types/hkMemoryAllocator.h"
#include "types/hkpLimitedHingeConstraintData.h"
#include <windows.h>
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" void hkpLimitedHingeConstraintData_dtor_64520(void*);  // 140b64520
extern "C" void crt_global_delete();  // 141177a80
extern "C" unsigned long DAT_14325a844;

extern "C" __int64 sub_140b52100(hkpLimitedHingeConstraintData* self, char a2) {
    hkpLimitedHingeConstraintData_dtor_64520(self);
    if ((a2 & 1) == 0)
        return ((__int64)self);
    if ((a2 & 4) != 0) {
        ((void (*)(__int64, unsigned int))crt_global_delete)((__int64)self, 0x110);
        return ((__int64)self);
    }
    unsigned short v4 = self->memSizeAndFlags;
    unsigned int v5 = (v4 == 0xFFFF) ? 0x110u : (unsigned int)v4;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree(self, v5);
    return ((__int64)self);
}
