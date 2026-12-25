// name: hkbRealEventPayload::~hkbRealEventPayload  // src: EXE (RTTI: slot 0 of hkbRealEventPayload's vtable, the deleting destructor)
// hkBaseObject-style deleting release: set vtable, route free via TLS allocator (or sub_141177a80 when flag 4)
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkbRealEventPayload.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_141820b98[];
extern "C" unsigned long DAT_14325a844;
extern "C" void crt_global_delete();  // 141177a80

extern "C" hkbRealEventPayload* sub_140ae4d50(hkbRealEventPayload* self, char flags) {
    *(void**)self = hkBaseObject_vftable;
    if ((flags & 1) == 0)
        return self;
    if ((flags & 4) != 0) {
        ((void (*)(void*, int))crt_global_delete)(self, 0x18);
        return self;
    }
    unsigned short w = self->memSizeAndFlags;
    unsigned int sz = (w == 0xFFFF) ? 0x18u : (unsigned int)w;
    hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = value->heap;
    obj->blockFree(self, sz);
    return self;
}
