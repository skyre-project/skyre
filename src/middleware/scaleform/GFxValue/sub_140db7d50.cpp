// name: GASMath::GetNextRandom  // src: SCALEFORM_SDK (matching code (stage callgraph, score 0.843))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140db7d50: allocate 0x24-byte object, read/seed "random" via vtable, strtoul result.
#include "types/GMemoryHeap.h"
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140db7d50_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140db7d50_unk00 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140db7d50_unk00) == 0x18, "Struct_140db7d50_unk00 layout");
}

namespace {
// Struct_140db7d50_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140db7d50_a1 {
    unsigned char _pad_0[0x10];
    char* unk10;  // 10
};
static_assert(sizeof(Struct_140db7d50_a1) == 0x18, "Struct_140db7d50_a1 layout");
}

namespace {
// Struct_140db7d50_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140db7d50_p {
    Struct_140db7d50_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    int unk18;  // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140db7d50_p) == 0x20, "Struct_140db7d50_p layout");
}
extern "C" unsigned int RandomCMWCNext();  // 140e56e50
extern "C" void BSMemStream_ctor(void* p, unsigned int v);  // 140d701e0
extern "C" void RefCountImpl_Release(void* p);  // 140cf3250
extern "C" void GString_ctor_fc9d0(void* p);  // 140cfc9d0
extern "C" void GLongFormatter_Convert(void* p);  // 140d71240
extern "C" void sub_140d70770(void** a);
extern "C" unsigned long strtoul(const char* s, char** e, int base);
extern "C" char DAT_141a34180[];
extern "C" char DAT_141a279a8[];
extern "C" GMemoryHeap* DAT_143275ae0;
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned int sub_140db7d50(Struct_140db7d50_a1* proot) {
    char* M = proot->unk10;
    Struct_140db7d50_p* p = (Struct_140db7d50_p*)(*(void* (**)(void*, unsigned int))(M + 0x18))(&proot->unk10, 0x24);
    if (!p)
        return RandomCMWCNext();
    RefCountImpl_Release(p);
    if (p->unk18 != 0) {
        void* stringBuffer[2];
        GString_ctor_fc9d0(stringBuffer);
        (*(void (**)(void*, const char*, void*))(p->vtbl)->unk08)(p, str_random, stringBuffer);
        unsigned int result = strtoul((const char*)(((uintptr_t)stringBuffer[0] & 0xFFFFFFFFFFFFFFFCull) + 0xC), nullptr, 10);
        unsigned int randomValue = result;
        if (_InterlockedExchangeAdd((volatile long*)(((uintptr_t)stringBuffer[0] & 0xFFFFFFFFFFFFFFFCull) + 8), -1) == 1) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)((uintptr_t)stringBuffer[0] & 0xFFFFFFFFFFFFFFFCull));
            return randomValue;
        }
        return result;
    } else {
        unsigned int seedText = RandomCMWCNext();
        void* streamBuffer[12];
        BSMemStream_ctor(streamBuffer, seedText);
        GLongFormatter_Convert(streamBuffer);
        (*(void (**)(void*, const char*, void*))(p->vtbl)->unk10)(p, str_random, streamBuffer[5]);
        streamBuffer[3] = vftable_GString_InitStruct;
        sub_140d70770(streamBuffer);
        return seedText;
    }
}
