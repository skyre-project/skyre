// name: hkpSymmetricAgentFlipCollector::~hkpSymmetricAgentFlipCollector  // src: EXE (RTTI: slot 0 of hkpSymmetricAgentFlipCollector's vtable, the deleting destructor)
// hkpCdPointCollector scalar deleting dtor: set vptr; if (flags&1) free via TLS allocator (flags&4==0) or sub_141177a80(this,0x18).
#include "types/hkpCdPointCollector.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" char DAT_141867170[];
extern "C" unsigned int DAT_14325a844;
extern "C" void crt_global_delete();  // 141177a80

extern "C" hkpCdPointCollector* sub_140c7ba40(hkpCdPointCollector* collector /* src: GUESS (high) */, unsigned char flags /* src: GUESS (high) */) {
    *(char**)collector = hkpCdPointCollector_vftable;
    if (flags & 1) {
        if (!(flags & 4)) {
            hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            hkMemoryAllocator* obj = tls->heap;
            obj->blockFree(collector, 0x10);
            return collector;
        }
        reinterpret_cast<void (*)(void*, int)>(crt_global_delete)(collector, 0x18);
    }
    return collector;
}
