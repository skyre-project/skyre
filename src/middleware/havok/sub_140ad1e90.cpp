// name: hkbNodeInternalStateInfo::~hkbNodeInternalStateInfo  // src: EXE (RTTI: slot 0 of hkbNodeInternalStateInfo's vtable, the deleting destructor)
#include "types/hkbNodeInternalStateInfo.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void hkStringPtr_dtor(void* obj);  // 140aa77d0
extern "C" void crt_global_delete();  // 141177a80
extern "C" char DAT_141820b98[];
extern "C" unsigned long DAT_14325a844;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkbNodeInternalStateInfo* sub_140ad1e90(hkbNodeInternalStateInfo* self /* src: GUESS (high) */, unsigned char deleteFlags /* src: GUESS (high) */) {
    unsigned allocSize;
    hkReferencedObject* obj = self->internalState;
    if (obj)
        hkReferencedObject_RemoveReference((RefObj*)obj);
    self->internalState = 0;
    hkStringPtr_dtor(&self->name);
    *(char**)self = hkBaseObject_vftable;
    if ((deleteFlags & 1) == 0)
        return self;
    if (deleteFlags & 4) {
        ((void (*)(void*, unsigned))crt_global_delete)(self, 0x78);
        return self;
    }
    {
        unsigned short w = self->memSizeAndFlags;
        if (w == 0xFFFF)
            allocSize = 0x78;
        else
            allocSize = w;
    }
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* mgr = tls->heap;
    mgr->blockFree(self, allocSize);
    return self;
}
