// name: hkbGetHandleOnBoneModifier::~hkbGetHandleOnBoneModifier  // src: EXE (RTTI: slot 0 of hkbGetHandleOnBoneModifier's vtable, the deleting destructor)
// Teardown of a 0xA8-byte object: releases members at +0x58/+0x50/+0x38, then frees/dispatches per flags.
#include "types/hkbHandle.h"
#include "types/hkbGetHandleOnBoneModifier.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
struct Obj;
struct RefObj;
extern "C" void hkStringPtr_dtor(void* p);  // 140aa77d0
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void hkbNode_dtor_d1a70(Obj* self);  // 140ad1a70
extern "C" void crt_global_delete();  // 141177a80
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long idx);
extern "C" unsigned long DAT_14325a844;

extern "C" void* sub_140ae39c0(hkbGetHandleOnBoneModifier* self, unsigned char flags) {
    hkbGetHandleOnBoneModifier* p = self;
    hkStringPtr_dtor(&p->localFrameName);
    hkbHandle* r = p->handleOut;
    if (r)
        hkReferencedObject_RemoveReference((RefObj*)r);
    p->handleOut = 0;
    hkStringPtr_dtor(&p->name);
    hkbNode_dtor_d1a70((Obj*)self);
    if (!(flags & 1))
        return self;
    if (flags & 4) {
        ((void (*)(void*, unsigned int))crt_global_delete)(self, 0x68);
        return self;
    }
    unsigned short w = p->memSizeAndFlags;
    unsigned int sz = (w == 0xFFFF) ? 0x68u : (unsigned int)w;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree(self, sz);
    return self;
}
