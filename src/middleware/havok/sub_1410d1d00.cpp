// name: hkbEventRaisedInfo::~hkbEventRaisedInfo  // src: EXE (RTTI: slot 0 of hkbEventRaisedInfo's vtable, the deleting destructor)
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkpSimulationIsland.h"
#include "types/hkReferencedObject.h"
#include "types/hkbEventRaisedInfo.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void hkStringPtr_dtor(void*, unsigned int, void*, void*);  // 140aa77d0
extern "C" void crt_global_delete();  // 141177a80
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" unsigned int DAT_14325a844;
extern "C" char vtbl_141820b98[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" hkbEventRaisedInfo* sub_1410d1d00(hkbEventRaisedInfo* self, unsigned int flags, hkReferencedObject* a3, hkpSimulationIsland* a4) {
    unsigned char freeFlags = flags;
    hkStringPtr_dtor(&self->eventName, flags, a3, a4);
    *(void**)self = vtbl_141820b98;
    if (!(freeFlags & 1))
        return self;
    if (freeFlags & 4) {
        ((void (*)(void*, unsigned int))crt_global_delete)(self, 0x30);
        return self;
    }
    unsigned short w = self->memSizeAndFlags;
    unsigned int n = (w == 0xFFFF) ? 0x30u : (unsigned int)w;
    hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = value->heap;
    obj->blockFree(self, n);
    return self;
}
