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

extern "C" void* sub_140c7b8c0(hkpFlagCdBodyPairCollector* collector /* src: GUESS (high) */, char flags /* src: GUESS (high) */) {
    *(void**)collector = hkpCdBodyPairCollector_vftable;
    if ((flags & 1) != 0) {
        if ((flags & 4) == 0) {
            hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            hkMemoryAllocator* obj = tls->heap;
            obj->blockFree(collector, 0x10);
            return collector;
        }
        ((void (*)(void*, int))crt_global_delete)(collector, 0x10);
    }
    return collector;
}
