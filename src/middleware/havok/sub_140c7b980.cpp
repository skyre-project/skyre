// name: hkpSymmetricAgentFlipBodyCollector::~hkpSymmetricAgentFlipBodyCollector  // src: EXE (RTTI: slot 0 of hkpSymmetricAgentFlipBodyCollector's vtable, the deleting destructor)
#include "types/hkpSymmetricAgentFlipBodyCollector.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" char DAT_141867d68[];
extern "C" unsigned int DAT_14325a844;
extern "C" void crt_global_delete();  // 141177a80

// hkpCdBodyPairCollector scalar deleting dtor: reset vtable, free via TLS allocator or sub_141177a80.
extern "C" void* sub_140c7b980(hkpSymmetricAgentFlipBodyCollector* collector /* src: GUESS (high) */, char flags /* src: GUESS (high) */) {
    *(void**)collector = hkpCdBodyPairCollector_vftable;
    if ((flags & 1) != 0) {
        if ((flags & 4) == 0) {
            hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            hkMemoryAllocator* obj = tls->heap;
            obj->blockFree(collector, 0x18);
            return collector;
        }
        ((void (*)(void*, int))crt_global_delete)(collector, 0x18);
    }
    return collector;
}
