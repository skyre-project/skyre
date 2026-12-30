// name: hkbSetNodePropertyCommand::~hkbSetNodePropertyCommand  // src: EXE (RTTI: slot 0 of hkbSetNodePropertyCommand's vtable, the deleting destructor)
#include "types/hkbSetNodePropertyCommand.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" void hkStringPtr_dtor(void* p);  // 140aa77d0
extern "C" void crt_global_delete();  // 141177a80
extern "C" unsigned int DAT_14325a844;
extern "C" char DAT_141820b98[];

// Base-object teardown: reset vtable, release inline members, optionally free via TLS allocator.
// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkbSetNodePropertyCommand* sub_1410d2040(hkbSetNodePropertyCommand* self /* src: GUESS (high) */, char freeFlags /* src: GUESS (high) */) {
    hkStringPtr_dtor(&self->propertyName);
    hkStringPtr_dtor(&self->nodeName);
    *(void**)self = hkBaseObject_vftable;
    if ((freeFlags & 1) == 0)
        return self;
    if ((freeFlags & 4) != 0) {
        ((void (*)(void*, unsigned int))crt_global_delete)(self, 0x30);
        return self;
    }
    unsigned short w = self->memSizeAndFlags;
    unsigned int allocSize;
    if (w == 0xFFFF)
        allocSize = 0x30;
    else
        allocSize = w;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree(self, allocSize);
    return self;
}
