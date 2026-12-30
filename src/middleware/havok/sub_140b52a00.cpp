// name: hkpStiffSpringConstraintData::~hkpStiffSpringConstraintData  // src: EXE (RTTI: slot 0 of hkpStiffSpringConstraintData's vtable, the deleting destructor)
// hkBaseObject ctor-with-free thunk: set vtable, optionally free or dispatch to TLS allocator, return this.
#include "types/hkMemoryAllocator.h"
#include "types/hkpStiffSpringConstraintData.h"
#include <windows.h>
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" char DAT_141820b98[];
extern "C" unsigned int DAT_14325a844;
extern "C" void crt_global_delete();  // 141177a80

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkpStiffSpringConstraintData* sub_140b52a00(hkpStiffSpringConstraintData* self, char flags) {
    *(char**)self = hkBaseObject_vftable;
    if ((flags & 1) == 0)
        return self;
    if ((flags & 4) != 0) {
        ((void (*)(void*, int))crt_global_delete)(self, 0x60);
        return self;
    }
    unsigned short w = self->memSizeAndFlags;
    unsigned int allocSize = (w == 0xFFFF) ? 0x60u : (unsigned int)w;
    hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = value->heap;
    obj->blockFree(self, allocSize);
    return self;
}
