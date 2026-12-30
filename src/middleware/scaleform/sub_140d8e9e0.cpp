// name: GFxEditTextCharacterDef::`scalar deleting destructor'  // src: GUESS (confidence: medium) (drops variable name, default text and font, destroys the base and frees the object by the flags)
#include "types/GMemoryHeap.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140d8e9e0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d8e9e0_self {
    char* unk00;  // 00
    unsigned char _pad_8[0x18];
    int unk20;  // 20
    unsigned char _pad_24[0x4];
    void* unk28;  // 28
    unsigned char _pad_30[0x30];
    char* unk60;                        // 60
    char* unk68;                        // 68
};
static_assert(sizeof(Struct_140d8e9e0_self) == 0x70, "Struct_140d8e9e0_self layout");
}
// Deleting-style destructor: releases refcounted members at +0x68/+0x60, conditional cleanup, optional free (flags bit0/bit2).
extern "C" char DAT_141a2f288[];
extern "C" char DAT_141a2b938[];
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void GFxResource_Release_07fb0(void** self);  // 140d07fb0
extern "C" void crt_global_delete();  // 141177a80

extern "C" void* sub_140d8e9e0(void* charDef /* src: GUESS (medium) */, char flags) {
    Struct_140d8e9e0_self* self = (Struct_140d8e9e0_self*)charDef;
    char* unk68 = self->unk68;
    self->unk00 = GFxEditTextCharacterDef_vftable;
    if (_InterlockedExchangeAdd((volatile long*)(((uintptr_t)unk68 & ~(uintptr_t)3) + 8), -1) == 1) {
        void* g = GMemory_pGlobalHeap;
        ((GMemoryHeap*)g)->vtbl->Free((GMemoryHeap*)g, (void*)((uintptr_t)unk68 & ~(uintptr_t)3));
    }
    if (_InterlockedExchangeAdd((volatile long*)(((uintptr_t)(self->unk60) & ~(uintptr_t)3) + 8), -1) == 1) {
        void* g = GMemory_pGlobalHeap;
        ((GMemoryHeap*)g)->vtbl->Free((GMemoryHeap*)g, (void*)((uintptr_t)(self->unk60) & ~(uintptr_t)3));
    }
    if (self->unk20 == 0) {
        void* unk28 = self->unk28;
        if (unk28)
            GFxResource_Release_07fb0((void**)unk28);
    }
    self->unk00 = GFxResource_vftable;
    if (flags & 1) {
        if ((flags & 4) == 0) {
            void* g = GMemory_pGlobalHeap;
            ((GMemoryHeap*)g)->vtbl->Free((GMemoryHeap*)g, charDef);
            return charDef;
        }
        ((void (*)(void*, int))crt_global_delete)(charDef, 0x78);
    }
    return charDef;
}
