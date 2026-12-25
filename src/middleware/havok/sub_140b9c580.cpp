// name: hkpSerializedDisplayMarker::~hkpSerializedDisplayMarker  // src: EXE (RTTI: slot 0 of hkpSerializedDisplayMarker's vtable, the deleting destructor)
// hkBaseObject ctor/dtor-style init: set vtable, then free/dispatch via TLS allocator (sub_140b9c580)
#include "types/hkpSerializedDisplayMarker.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
extern "C" char DAT_141820b98[];
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" unsigned long DAT_14325a844;
extern "C" void crt_global_delete();  // 141177a80

extern "C" hkpSerializedDisplayMarker* sub_140b9c580(hkpSerializedDisplayMarker* self, char a2) {
    *(void**)self = hkBaseObject_vftable;
    if ((a2 & 1) == 0)
        return self;
    if ((a2 & 4) != 0) {
        ((void (*)(void*, int))crt_global_delete)(self, 0x50);
        return self;
    }
    unsigned short w = self->memSizeAndFlags;
    unsigned v4;
    if (w == 0xFFFF)
        v4 = 0x50;
    else
        v4 = w;
    hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = value->heap;
    obj->blockFree(self, v4);
    return self;
}
