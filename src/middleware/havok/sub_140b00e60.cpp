// name: hkbCharacterData::~hkbCharacterData  // src: COMMONLIB (vtable slot 0x0: ~hkReferencedObject() override = default)
// sub_140b00e60: flag-driven dispatch on `this` (calls sub_140b00d40, then sub_141177a80 or TLS-object vfunc +0x10), returns this.
#include "types/hkbCharacterData.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
extern "C" void hkbCharacterData_dtor_00d40(hkbCharacterData*);  // 140b00d40
extern "C" void crt_global_delete();  // 141177a80
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" unsigned int DAT_14325a844;

extern "C" void* sub_140b00e60(hkbCharacterData* self, char a2) {
    hkbCharacterData_dtor_00d40(self);
    if ((a2 & 1) == 0)
        return self;
    if ((a2 & 4) != 0) {
        ((void (*)(void*, unsigned int))crt_global_delete)(self, 0xB0);
        return self;
    }
    unsigned short v4 = self->memSizeAndFlags;
    unsigned int v5;
    if (v4 == 0xFFFF)
        v5 = 0xB0;
    else
        v5 = v4;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree(self, v5);
    return self;
}
