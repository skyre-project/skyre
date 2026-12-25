// name: hkbProxyModifier::~hkbProxyModifier  // src: EXE (RTTI: slot 0 of hkbProxyModifier's vtable, the deleting destructor)
// sub_140ae4ca0: release a1+0xf8 and a1+0x38 state, then conditionally free or dispatch via TLS allocator vtable
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkbProxyModifier.h"
#include "global_names.h"  // global names
struct RefObj;
struct Obj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void hkbNode_dtor_d1a70(Obj* self);  // 140ad1a70
extern "C" void crt_global_delete();  // 141177a80
extern "C" void hkStringPtr_dtor(void* p);  // 140aa77d0
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long idx);
extern "C" unsigned int DAT_14325a844;

extern "C" hkbProxyModifier* sub_140ae4ca0(hkbProxyModifier* a1, unsigned char a2) {
    void* v6 = a1->phantomShape;
    if (v6)
        hkReferencedObject_RemoveReference((RefObj*)v6);
    a1->phantomShape = 0;
    hkStringPtr_dtor(&a1->name);
    hkbNode_dtor_d1a70((Obj*)a1);
    if ((a2 & 1) == 0)
        return a1;
    if (a2 & 4) {
        ((void (*)(char*, unsigned int))crt_global_delete)((char*)a1, 0x120);
        return a1;
    }
    unsigned short w = a1->memSizeAndFlags;
    unsigned int v8;
    if (w == 0xFFFF)
        v8 = 0x120;
    else
        v8 = w;
    hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = value->heap;
    obj->blockFree(a1, v8);
    return a1;
}
