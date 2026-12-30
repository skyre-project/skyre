// name: hkpBallAndSocketConstraintData::~hkpBallAndSocketConstraintData  // src: EXE (RTTI: slot 0 of hkpBallAndSocketConstraintData's vtable, the deleting destructor)
// hkBaseObject scalar deleting dtor: set vtable, optional free via TLS allocator vfunc+0x10.
#include "types/hkpBallAndSocketConstraintData.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" unsigned int DAT_14325a844;
extern "C" char DAT_141820b98[];
extern "C" void crt_global_delete();  // 141177a80

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkpBallAndSocketConstraintData* sub_140b51980(hkpBallAndSocketConstraintData* self /* src: GUESS (high) */, char flags /* src: GUESS (high) */) {
    *(void**)self = hkBaseObject_vftable;
    if (!(flags & 1))
        return self;
    if (flags & 4) {
        ((void (*)(void*, unsigned int))crt_global_delete)(self, 0x70);
        return self;
    }
    unsigned short w = self->memSizeAndFlags;
    unsigned int allocSize = (w == 0xFFFF) ? 0x70u : (unsigned int)w;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree(self, allocSize);
    return self;
}
