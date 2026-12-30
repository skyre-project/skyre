// name: hkpHingeConstraintData::~hkpHingeConstraintData  // src: EXE (RTTI: slot 0 of hkpHingeConstraintData's vtable, the deleting destructor)
// hkBaseObject ctor/dtor-style: set vptr, optional free (flag&4) or TLS-allocator release (flag&1)
#include "types/hkMemoryAllocator.h"
#include "types/hkpHingeConstraintData.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_141820b98[];
extern "C" unsigned long DAT_14325a844;
extern "C" void crt_global_delete();  // 141177a80

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkpHingeConstraintData* sub_140b51f50(hkpHingeConstraintData* self /* src: GUESS (high) */, char flags /* src: GUESS (high) */) {
    *(void**)self = hkBaseObject_vftable;
    if ((flags & 1) == 0)
        return self;
    if ((flags & 4) != 0) {
        ((void (*)(char*, unsigned int))crt_global_delete)((char*)self, 0xE0);
        return self;
    }
    unsigned short w = self->memSizeAndFlags;
    unsigned int allocSize;
    if (w == 0xFFFF)
        allocSize = 0xE0;
    else
        allocSize = w;
    void** value = (void**)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    void* obj = value[0xB];
    ((hkMemoryAllocator*)obj)->blockFree(self, allocSize);
    return self;
}
