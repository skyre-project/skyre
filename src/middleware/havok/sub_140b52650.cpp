// name: hkpRagdollConstraintData::~hkpRagdollConstraintData  // src: COMMONLIB (vtable slot 0x0: ~hkpConstraintData() override)
#include "types/hkMemoryAllocator.h"
#include "types/hkpRagdollConstraintData.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
extern "C" void hkpRagdollConstraintData_dtor_65010(void*);  // 140b65010
extern "C" void crt_global_delete();  // 141177a80
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" unsigned long DAT_14325a844;

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140b52650(hkpRagdollConstraintData* self, char flags /* src: GUESS (high) */) {
    hkpRagdollConstraintData_dtor_65010(self);
    if ((flags & 1) == 0)
        return self;
    if ((flags & 4) != 0) {
        ((void (*)(void*, unsigned))crt_global_delete)(self, 0x180);
        return self;
    }
    unsigned short sizeField = self->memSizeAndFlags;
    unsigned int allocSize;
    if (sizeField == 0xFFFF)
        allocSize = 0x180;
    else
        allocSize = sizeField;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree(self, allocSize);
    return self;
}
