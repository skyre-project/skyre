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

extern "C" hkbNodeInternalStateInfo* sub_140ad1e90(hkbNodeInternalStateInfo* a1, unsigned char a2) {
    unsigned v8;
    hkReferencedObject* obj = a1->internalState;
    if (obj)
        hkReferencedObject_RemoveReference((RefObj*)obj);
    a1->internalState = 0;
    hkStringPtr_dtor(&a1->name);
    *(char**)a1 = hkBaseObject_vftable;
    if ((a2 & 1) == 0)
        return a1;
    if (a2 & 4) {
        ((void (*)(void*, unsigned))crt_global_delete)(a1, 0x78);
        return a1;
    }
    {
        unsigned short w = a1->memSizeAndFlags;
        if (w == 0xFFFF)
            v8 = 0x78;
        else
            v8 = w;
    }
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* mgr = tls->heap;
    mgr->blockFree(a1, v8);
    return a1;
}
