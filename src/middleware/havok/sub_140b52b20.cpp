// name: hkpWheelConstraintData::~hkpWheelConstraintData  // src: EXE (RTTI: slot 0 of hkpWheelConstraintData's vtable, the deleting destructor)
// hkBaseObject-style dtor: set vtable; if (flags&1) free via sub_141177a80 (flags&4) or TLS memory manager vfunc+0x10.
#include "types/hkpWheelConstraintData.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" char DAT_141820b98[];
extern "C" unsigned long DAT_14325a844;
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" void crt_global_delete();  // 141177a80

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkpWheelConstraintData* sub_140b52b20(hkpWheelConstraintData* self /* src: GUESS (high) */, char flags /* src: GUESS (high) */) {
    *(void**)self = hkBaseObject_vftable;
    if ((flags & 1) == 0)
        return self;
    if ((flags & 4) != 0) {
        ((void (*)(void*, unsigned))crt_global_delete)(self, 0x170);
        return self;
    }
    unsigned short w = self->memSizeAndFlags;
    unsigned allocSize = (w == 0xFFFF) ? 0x170u : (unsigned)w;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* mm = tls->heap;
    mm->blockFree(self, allocSize);
    return self;
}
