// name: hkbGeneratorTransitionEffect::~hkbGeneratorTransitionEffect  // src: EXE (RTTI: slot 0 of hkbGeneratorTransitionEffect's vtable, the deleting destructor)
// sub_140ae3890: object release/teardown with flag-driven free or TLS-dispatched virtual call
#include "types/hkbGenerator.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkbGeneratorTransitionEffect.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Obj;
struct RefObj;

extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void hkbNode_dtor_d1a70(Obj* self);  // 140ad1a70
extern "C" void crt_global_delete();  // 141177a80
extern "C" void hkStringPtr_dtor(void* p, __int64 a2, __int64 a3, __int64 a4);  // 140aa77d0
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long idx);
extern "C" unsigned long DAT_14325a844;

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140ae3890(hkbGeneratorTransitionEffect* self /* src: GUESS (high) */, __int64 deleteFlags /* src: GUESS (high) */, __int64 a3, __int64 a4) {
    hkbGeneratorTransitionEffect* p = self;
    hkbGenerator* generator = p->transitionGenerator;
    if (generator)
        hkReferencedObject_RemoveReference((RefObj*)generator);
    p->transitionGenerator = 0;
    hkStringPtr_dtor(&p->name, deleteFlags, a3, a4);
    hkbNode_dtor_d1a70((Obj*)self);
    if (((char)deleteFlags & 1) == 0)
        return self;
    if (((char)deleteFlags & 4) != 0) {
        ((void (*)(void*, unsigned))crt_global_delete)(self, 0x90);
        return self;
    }
    unsigned short w = p->memSizeAndFlags;
    unsigned allocSize = (w == 0xFFFF) ? 0x90u : (unsigned)w;
    hkMemoryRouter* tv = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tv->heap;
    obj->blockFree(self, allocSize);
    return self;
}
