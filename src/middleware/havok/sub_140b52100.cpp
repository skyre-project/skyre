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

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" __int64 sub_140b52100(hkpLimitedHingeConstraintData* self, char flags /* src: GUESS (high) */) {
    hkpLimitedHingeConstraintData_dtor_64520(self);
    if ((flags & 1) == 0)
        return ((__int64)self);
    if ((flags & 4) != 0) {
        ((void (*)(__int64, unsigned int))crt_global_delete)((__int64)self, 0x110);
        return ((__int64)self);
    }
    unsigned short sizeField = self->memSizeAndFlags;
    unsigned int allocSize = (sizeField == 0xFFFF) ? 0x110u : (unsigned int)sizeField;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree(self, allocSize);
    return ((__int64)self);
}
