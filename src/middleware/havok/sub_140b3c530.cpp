// name: hkpGroupFilter::~hkpGroupFilter  // src: EXE (RTTI: slot 0 of hkpGroupFilter's vtable, the deleting destructor)
// sub_140b3c530: flag-gated dispatch via TLS object vtable slot 0x10 (or sub_141177a80 when bit 2 set)
#include "types/hkpGroupFilter.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" char* hkpRayCollidableFilter_dtor_3c0d0(char* a);  // 140b3c0d0
extern "C" void crt_global_delete();  // 141177a80
extern "C" unsigned int DAT_14325a844;

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkpGroupFilter* sub_140b3c530(hkpGroupFilter* self /* src: GUESS (high) */, char flags /* src: GUESS (high) */) {
    hkpRayCollidableFilter_dtor_3c0d0((char*)self);
    if ((flags & 1) == 0)
        return self;
    if ((flags & 4) != 0) {
        ((void (*)(__int64, unsigned int))crt_global_delete)((__int64)self, 0x110);
        return self;
    }
    unsigned short sizeField = self->memSizeAndFlags;
    unsigned int allocSize;
    if (sizeField == 0xFFFF)
        allocSize = 0x110;
    else
        allocSize = sizeField;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree((void*)((__int64)self), allocSize);
    return self;
}
