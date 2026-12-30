// name: GFxEditTextCharacterDef::~GFxEditTextCharacterDef  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.794, 1 matched callees agree; declared GFxEditTextCharacterDef::~GFxEditTextCharacterDef(void))
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/GFxEditTextCharacterDef.h"
#include "types/GMemoryHeap.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140d8e310_uintptr_t: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d8e310_uintptr_t {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140d8e310_uintptr_t_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d8e310_uintptr_t_b {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140d8e310_p: a record only this function uses, as far as it is known; src: SHAPE (the class is GFxEditTextCharacterDef, field names from there)
struct Struct_140d8e310_p {
    void* __vftable;  // 00
    unsigned char _pad_8[0x18];
    int handleType;  // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
    void* resource;  // 28  src: GUESS (medium)
    unsigned char _pad_30[0x30];
    unsigned char DefaultText[0x8];           // 60  src: SHAPE (embedded object: address only)
    unsigned char VariableName[0x8];           // 68  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d8e310_p) == 0x70, "Struct_140d8e310_p layout");
}

extern "C" char DAT_141a2f288[];
extern "C" char DAT_141a2b938[];
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void GFxResource_Release_07fb0(void** self);  // 140d07fb0

extern "C" void* sub_140d8e310(Struct_140d8e310_p* p) {
    uintptr_t variableText = *(uintptr_t*)&p->VariableName;
    p->__vftable = GFxEditTextCharacterDef_vftable;
    if (_InterlockedExchangeAdd((volatile long*)&((Struct_140d8e310_uintptr_t*)(variableText & ~(uintptr_t)3))->refCount[0], -1) == 1)
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)(variableText & ~(uintptr_t)3));
    uintptr_t defaultText = *(uintptr_t*)&p->DefaultText;
    if (_InterlockedExchangeAdd((volatile long*)&((Struct_140d8e310_uintptr_t_b*)(defaultText & ~(uintptr_t)3))->refCount[0], -1) == 1)
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)(defaultText & ~(uintptr_t)3));
    if (p->handleType == 0) {
        void* unk28 = p->resource;
        if (unk28)
            GFxResource_Release_07fb0((void**)unk28);
    }
    p->__vftable = GFxResource_vftable;
    return GFxResource_vftable;
}
