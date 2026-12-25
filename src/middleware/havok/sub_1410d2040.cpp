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
extern "C" hkbSetNodePropertyCommand* sub_1410d2040(hkbSetNodePropertyCommand* a1, char a2) {
    hkStringPtr_dtor(&a1->propertyName);
    hkStringPtr_dtor(&a1->nodeName);
    *(void**)a1 = hkBaseObject_vftable;
    if ((a2 & 1) == 0)
        return a1;
    if ((a2 & 4) != 0) {
        ((void (*)(void*, unsigned int))crt_global_delete)(a1, 0x30);
        return a1;
    }
    unsigned short w = a1->memSizeAndFlags;
    unsigned int v10;
    if (w == 0xFFFF)
        v10 = 0x30;
    else
        v10 = w;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree(a1, v10);
    return a1;
}
