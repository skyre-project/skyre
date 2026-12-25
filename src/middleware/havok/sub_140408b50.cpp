// name: hkpCdBodyPairCollector::~hkpCdBodyPairCollector  // src: EXE (RTTI: slot 0 of hkpCdBodyPairCollector's vtable, the deleting destructor)
// hkpCdBodyPairCollector scalar deleting dtor: set vptr, free via TLS allocator or sub_141177a80 when a2&1.
#include "types/hkpCdBodyPairCollector.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" char DAT_141867d68[];
extern "C" unsigned long DAT_14325a844;
extern "C" void crt_global_delete();  // 141177a80

extern "C" void* sub_140408b50(hkpCdBodyPairCollector* a1, char a2) {
    try {
        *(char**)a1 = hkpCdBodyPairCollector_vftable;
        if (a2 & 1) {
            if (!(a2 & 4)) {
                hkMemoryRouter* v = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
                hkMemoryAllocator* o = v->heap;
                o->blockFree(a1, 0x10);
            } else {
                ((void (*)(void*, int))crt_global_delete)(a1, 0x10);
            }
        }
    } catch (...) {
        throw;
    }
    return a1;
}
