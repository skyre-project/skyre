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

extern "C" void* sub_141126710(hkpFixedBufferRayHitCollector* self /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    *(void**)self = hkpRayHitCollector_vftable;
    if ((deleteFlags & 1) != 0) {
        if ((deleteFlags & 4) == 0) {
            hkMemoryRouter* v = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            hkMemoryAllocator* mem = v->heap;
            mem->blockFree(self, 0x30);
            return self;
        }
        ((void (*)(void*, int))crt_global_delete)(self, 0x30);
    }
    return self;
}
