// name: hkpRagdollConstraintData::~hkpRagdollConstraintData  // src: COMMONLIB (vtable slot 0x0: ~hkpConstraintData() override)
#include "types/hkMemoryAllocator.h"
#include "types/hkpRagdollConstraintData.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
extern "C" void hkpRagdollConstraintData_dtor_65010(void*);  // 140b65010
extern "C" void crt_global_delete();  // 141177a80
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" unsigned long DAT_14325a844;

extern "C" void* sub_140b52650(hkpRagdollConstraintData* self, char a2) {
    hkpRagdollConstraintData_dtor_65010(self);
    if ((a2 & 1) == 0)
        return self;
    if ((a2 & 4) != 0) {
        ((void (*)(void*, unsigned))crt_global_delete)(self, 0x180);
        return self;
    }
    unsigned short v4 = self->memSizeAndFlags;
    unsigned int v5;
    if (v4 == 0xFFFF)
        v5 = 0x180;
    else
        v5 = v4;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree(self, v5);
    return self;
}
