// name: hkpFixedBufferRayHitCollector::~hkpFixedBufferRayHitCollector  // src: EXE (RTTI: slot 1 of hkpFixedBufferRayHitCollector's vtable, the deleting destructor)
// hkpRayHitCollector scalar deleting dtor: set vptr; if (flags&1) free via TLS allocator (or sub_141177a80 if flags&4); return this.
#include "types/hkpFixedBufferRayHitCollector.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417fde30[];
extern "C" unsigned int DAT_14325a844;
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" void crt_global_delete();  // 141177a80

extern "C" void* sub_141126710(hkpFixedBufferRayHitCollector* a1, char a2) {
    *(void**)a1 = hkpRayHitCollector_vftable;
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            hkMemoryRouter* v = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            hkMemoryAllocator* mem = v->heap;
            mem->blockFree(a1, 0x30);
            return a1;
        }
        ((void (*)(void*, int))crt_global_delete)(a1, 0x30);
    }
    return a1;
}
