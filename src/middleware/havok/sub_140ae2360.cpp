// name: hkbCharacterStringData::~hkbCharacterStringData  // src: COMMONLIB (vtable slot 0x0: ~hkReferencedObject() override = default)
// sub_140ae2360: flag-driven object release/reset; if bit0 set, optionally clears via sub_141177a80 or dispatches a vtable op on the TLS-held object.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkbCharacterStringData.h"
#include "global_names.h"  // global names
extern "C" void hkbCharacterStringData_ReleaseMembers(hkbCharacterStringData*, unsigned int, __int64, __int64);  // 140ae05c0
extern "C" void crt_global_delete();  // 141177a80
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" unsigned long DAT_14325a844;

extern "C" __int64 sub_140ae2360(hkbCharacterStringData* self, unsigned int a2, __int64 a3, __int64 a4) {
    unsigned char v4 = a2;
    hkbCharacterStringData_ReleaseMembers(self, a2, a3, a4);
    if (!(v4 & 1))
        return ((__int64)self);
    if (v4 & 4) {
        ((void (*)(__int64, unsigned int))crt_global_delete)((__int64)self, 0xC0);
        return ((__int64)self);
    }
    unsigned short w = self->memSizeAndFlags;
    unsigned int v7;
    if (w == 0xFFFF)
        v7 = 0xC0;
    else
        v7 = w;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree((void*)((__int64)self), v7);
    return ((__int64)self);
}
