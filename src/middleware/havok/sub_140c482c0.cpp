// name: hkxMesh::UserChannelInfo::~UserChannelInfo  // src: EXE (RTTI: slot 0 of hkxMesh::UserChannelInfo's vtable, the deleting destructor)
// sub_140c482c0: member-pair teardown; flag bit0 gates TLS-vtable dispatch (bit2 -> sub_141177a80 path); returns self.
#include "types/hkxAttributeHolder.h"
#include "types/hkxMesh__UserChannelInfo.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" void hkStringPtr_dtor(void* p);  // 140aa77d0
extern "C" void hkxAttributeHolder_dtor_a1fb0(hkxAttributeHolder* p);  // 140ca1fb0
extern "C" void crt_global_delete();  // 141177a80
extern "C" unsigned long DAT_14325a844;

extern "C" void* sub_140c482c0(hkxMesh__UserChannelInfo* a1, unsigned char a2) {
    hkxMesh__UserChannelInfo* self = a1;
    hkStringPtr_dtor(&self->className);
    hkStringPtr_dtor(&self->name);
    hkxAttributeHolder_dtor_a1fb0(self);
    if ((a2 & 1) == 0)
        return a1;
    if ((a2 & 4) != 0) {
        ((void (*)(void*, unsigned int))crt_global_delete)(a1, 0x30);
        return a1;
    }
    unsigned short w = self->memSizeAndFlags;
    unsigned int v10;
    if (w == 0xFFFF)
        v10 = 0x30;
    else
        v10 = w;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree(a1, v10);
    return a1;
}
