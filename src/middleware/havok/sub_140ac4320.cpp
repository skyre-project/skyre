// name: hkTrackerLayoutHandler::~hkTrackerLayoutHandler  // src: EXE (RTTI: slot 0 of hkTrackerLayoutHandler's vtable, the deleting destructor)
#include "types/hkMemoryAllocator.h"
#include "types/hkTrackerLayoutHandler.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_141820b98[];
extern "C" unsigned int DAT_14325a844;

extern "C" void crt_global_delete();  // 141177a80

extern "C" hkTrackerLayoutHandler* sub_140ac4320(hkTrackerLayoutHandler* self, char flags) {
    *(char**)self = hkBaseObject_vftable;
    if (!(flags & 1))
        return self;
    if (flags & 4) {
        ((void (*)(void*, int))crt_global_delete)(self, 0x10);
        return self;
    }
    unsigned short sz = self->memSizeAndFlags;
    unsigned int n = (sz == 0xFFFF) ? 0x10u : (unsigned int)sz;
    void** value = (void**)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* mm = (hkMemoryAllocator*)value[11];
    mm->blockFree(self, n);
    return self;
}
