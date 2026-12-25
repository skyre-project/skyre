// name: hkpFlagCdBodyPairCollector::~hkpFlagCdBodyPairCollector  // src: EXE (RTTI: slot 0 of hkpFlagCdBodyPairCollector's vtable, the deleting destructor)
// hkpCdBodyPairCollector scalar deleting dtor: set vptr, optional TLS-allocator free or sub_141177a80(this,16), return this.
#include "types/hkpFlagCdBodyPairCollector.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" char DAT_141867d68[];
extern "C" unsigned int DAT_14325a844;
extern "C" void crt_global_delete();  // 141177a80

extern "C" void* sub_140c7b8c0(hkpFlagCdBodyPairCollector* a1, char a2) {
    *(void**)a1 = hkpCdBodyPairCollector_vftable;
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            hkMemoryAllocator* obj = tls->heap;
            obj->blockFree(a1, 0x10);
            return a1;
        }
        ((void (*)(void*, int))crt_global_delete)(a1, 0x10);
    }
    return a1;
}
