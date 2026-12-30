// name: hkpConstraintInstance::~hkpConstraintInstance  // src: COMMONLIB (vtable slot 0x0: ~hkpConstraintInstance() override)
// sub_140b51d50: flag-driven dispatch via TLS object vtable slot 0x10, else sub_141177a80 path; returns a1.
#include "types/hkMemoryAllocator.h"
#include "types/hkpConstraintInstance.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" unsigned long DAT_14325a844;
extern "C" void hkpConstraintInstance_dtor_63740(hkpConstraintInstance*);  // 140b63740
extern "C" void crt_global_delete();  // 141177a80

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" __int64 sub_140b51d50(hkpConstraintInstance* self, char flags /* src: GUESS (high) */) {
    hkpConstraintInstance_dtor_63740(self);
    if (!(flags & 1))
        return ((__int64)self);
    if (flags & 4) {
        ((void (*)(__int64, unsigned))crt_global_delete)((__int64)self, 0x70);
        return ((__int64)self);
    }
    unsigned short sizeField = self->memSizeAndFlags;
    unsigned allocSize;
    if (sizeField == 0xFFFF)
        allocSize = 0x70;
    else
        allocSize = sizeField;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree(self, allocSize);
    return ((__int64)self);
}
