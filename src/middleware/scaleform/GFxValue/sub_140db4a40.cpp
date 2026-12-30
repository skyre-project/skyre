// name: GASPrototype<GASNumberObject,GASEnvironment>::~GASPrototype  // src: GUESS (confidence: medium) (sets the vtables, drops the constructor and the interfaces and destroys the object)
#include "types/GMemoryHeap.h"
#include "types/GVClass_141a338f0.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140db4a40_140db4a40: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140db4a40_140db4a40 {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}

struct Rec;

extern "C" char DAT_141a338f0[];
extern "C" char DAT_141a33938[];
extern "C" char DAT_141a339e0[];
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void GASPrototypeBase_dtor(Rec* r);  // 140d11840
extern "C" void GASObject_dtor(char* self);  // 140d116d0

// Teardown: reset vtables, release sub-object at +0x78, drop tagged refcount at +0x70, tail-dtor base.
extern "C" void sub_140db4a40(GVClass_141a338f0* self) {
    *(char**)self = GASPrototype_GASNumberObject_GASEnvironment_vftable;
    self->unk20 = GASPrototype_GASNumberObject_GASEnvironment_vftable_20;
    self->unk78 = GASPrototype_GASNumberObject_GASEnvironment_vftable_78;
    GASPrototypeBase_dtor((Rec*)&self->unk78);
    uintptr_t p = (uintptr_t)self->unk70 & ~(uintptr_t)3;
    if (_InterlockedExchangeAdd((volatile long*)&((Struct_140db4a40_140db4a40*)p)->refCount[0], -1) == 1) {
        GMemoryHeap* g = GMemory_pGlobalHeap;
        g->vtbl->Free(g, (void*)(p));
    }
    GASObject_dtor((char*)self);
}
