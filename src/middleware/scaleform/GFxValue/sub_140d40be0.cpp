// name: GFxLoadStates::`scalar deleting destructor'  // src: GUESS (confidence: medium) (the name fits: releases the members, frees by the flag; the load queue entries call it on their load states)
// sub_140d40be0: teardown of object at a1 (sub-object dtors, refcount releases, conditional free); returns a1
#include "types/GMemoryHeap.h"
#include "types/Struct_140d40be0.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140d40be0_uintptr_t: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d40be0_uintptr_t {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140d40be0_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d40be0_a1 {
    unsigned char _pad_0[0x30];
    unsigned char unk30[0x20];          // 30  src: SHAPE (embedded object: address only)
    unsigned char unk50[0x28];          // 50  src: SHAPE (embedded object: address only)
    unsigned char unk78[0x28];          // 78  src: SHAPE (embedded object: address only)
    unsigned char unkA0[0x8];           // A0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d40be0_a1) == 0xA8, "Struct_140d40be0_a1 layout");
}

extern "C" void RefCountImpl_Release(void* p);  // 140cf3250
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" void GFxCharacterHandle_dtor(char* p);  // 140d30920
extern "C" void crt_global_delete();  // 141177a80
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" Struct_140d40be0* sub_140d40be0(Struct_140d40be0* self, char flags) {
    char* unkC0 = (char*)self->unkC0;
    if (unkC0)
        RefCountImpl_Release(unkC0);
    GASValue_dtor((char*)((Struct_140d40be0_a1*)self)->unkA0);
    char* unk98 = (char*)self->unk98;
    if (unk98)
        RefCountImpl_Release(unk98);
    GASValue_dtor((char*)((Struct_140d40be0_a1*)self)->unk78);
    GASValue_dtor((char*)((Struct_140d40be0_a1*)self)->unk50);
    GASValue_dtor((char*)((Struct_140d40be0_a1*)self)->unk30);
    char* unk20 = (char*)self->unk20;
    if (unk20) {
        if ((int)--*(int*)unk20 <= 0) {
            GFxCharacterHandle_dtor(unk20);
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, unk20);
        }
    }
    if (_InterlockedExchangeAdd((volatile long*)&((Struct_140d40be0_uintptr_t*)(self->unk10 & ~(uintptr_t)3))->refCount[0], -1) == 1)
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)((uintptr_t)self->unk10 & ~(uintptr_t)3));
    if (flags & 1) {
        if (!(flags & 4)) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self);
            return self;
        }
        ((void (*)(char*, int))crt_global_delete)((char*)self, 0xd0);
    }
    return self;
}
