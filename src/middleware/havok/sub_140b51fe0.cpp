// name: hkpHingeLimitsData::~hkpHingeLimitsData  // src: EXE (RTTI: slot 0 of hkpHingeLimitsData's vtable, the deleting destructor)
#include "types/hkpHingeLimitsData.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" unsigned int DAT_14325a844;
extern "C" char DAT_141820b98[];
extern "C" void crt_global_delete();  // 141177a80

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkpHingeLimitsData* sub_140b51fe0(hkpHingeLimitsData* self /* src: GUESS (high) */, char flags /* src: GUESS (high) */) {
    *(void**)self = hkBaseObject_vftable;
    if ((flags & 1) == 0)
        return self;
    if ((flags & 4) != 0) {
        ((void (*)(void*, unsigned int))crt_global_delete)(self, 0xB0);
        return self;
    } else {
        unsigned short w = self->memSizeAndFlags;
        unsigned int allocSize;
        if (w == 0xFFFF)
            allocSize = 0xB0;
        else
            allocSize = w;
        hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator* obj = tls->heap;
        obj->blockFree(self, allocSize);
        return self;
    }
}
