// name: GASMathCtorFunction::Random  // src: GUESS (confidence: medium) (ActionScript Math.random: a random 32-bit number divided by its largest value; can log or replay the seed)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/GMemoryHeap.h"
#include <intrin.h>
#include "global_names.h"  // global names
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140db6f90_xFFFFFFFFFFFFFFFCull: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140db6f90_xFFFFFFFFFFFFFFFCull {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140db6f90_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140db6f90_unk00 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140db6f90_unk00) == 0x18, "Struct_140db6f90_unk00 layout");
}

namespace {
// Struct_140db6f90_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140db6f90_obj {
    unsigned char _pad_0[0x10];
    char* unk10;  // 10
};
static_assert(sizeof(Struct_140db6f90_obj) == 0x18, "Struct_140db6f90_obj layout");
}

namespace {
// Struct_140db6f90_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140db6f90_self {
    unsigned char _pad_0[0x8];
    void* resultSlot;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x20];
    void* env;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_140db6f90_self) == 0x38, "Struct_140db6f90_self layout");
}

namespace {
// Struct_140db6f90_v4: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140db6f90_v4 {
    Struct_140db6f90_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    unsigned int unk18;  // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140db6f90_v4) == 0x20, "Struct_140db6f90_v4 layout");
}

namespace {
// Struct_140db6f90_v6: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GASValue at the same offsets
struct Struct_140db6f90_v6 {
    unsigned char T;  // 00
    unsigned char _pad_1[0x7];
    double number;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140db6f90_v6) == 0x10, "Struct_140db6f90_v6 layout");
}
// Reconstructed sub_140db6f90: random-number node lookup/setup, stores double in [0,1] and tag 3.
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" void GASEnvironment_GetMovieRoot(char* a);  // 140d27d70
extern "C" void sub_140d70770(void** a);
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0
extern "C" int RandomCMWCNext();  // 140e56e50
extern "C" void RefCountImpl_Release(void* p);  // 140cf3250
extern "C" void GString_ctor_fc9d0(void* p);  // 140cfc9d0
extern "C" void BSMemStream_ctor(void* p, int v);  // 140d701e0
extern "C" void GLongFormatter_Convert(void* p);  // 140d71240
extern "C" unsigned long strtoul_a98f4(const char* s, char** end, int base);  // 1415a98f4
extern "C" char DAT_141a34180[];
extern "C" char DAT_141a279a8[];
extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int sub_140db6f90(Struct_140db6f90_self* fnCall /* src: GUESS (medium) */) {
    Struct_140db6f90_self* self = fnCall;
    Struct_140db6f90_obj* obj = (Struct_140db6f90_obj*)((char* (*)(char*))(void*)&GASEnvironment_GetMovieRoot)((char*)self->env);
    Struct_140db6f90_v4* testStream = (Struct_140db6f90_v4*)(*(char* (**)(char*, int))(obj->unk10 + 0x18))((char*)&obj->unk10, 0x24);
    int randomText;
    unsigned long long stringBuffer[2];
    unsigned long long streamBuffer[12];
    if (testStream) {
        RefCountImpl_Release(testStream);
        if (testStream->unk18) {
            GString_ctor_fc9d0(stringBuffer);
            (*(void (**)(void*, const char*, void*))(testStream->vtbl)->unk08)(testStream, str_random, stringBuffer);
            randomText = strtoul_a98f4((const char*)((stringBuffer[0] & 0xFFFFFFFFFFFFFFFCull) + 0xC), 0, 10);
            if (_InterlockedExchangeAdd((volatile long*)&((Struct_140db6f90_xFFFFFFFFFFFFFFFCull*)(stringBuffer[0] & 0xFFFFFFFFFFFFFFFCull))->refCount[0], -1) == 1)
                GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)(stringBuffer[0] & 0xFFFFFFFFFFFFFFFCull));
        } else {
            randomText = RandomCMWCNext();
            BSMemStream_ctor(streamBuffer, randomText);
            GLongFormatter_Convert(streamBuffer);
            (*(void (**)(void*, const char*, void*))(testStream->vtbl)->unk10)(testStream, str_random, (void*)streamBuffer[5]);
            streamBuffer[3] = (unsigned long long)vftable_GString_InitStruct;
            sub_140d70770((void**)streamBuffer);
        }
    } else {
        randomText = RandomCMWCNext();
    }
    Struct_140db6f90_v6* resultSlot = (Struct_140db6f90_v6*)self->resultSlot;
    unsigned char result = randomText;
    if (resultSlot->T >= 5u)
        GASValue_DropRefs((unsigned char*)resultSlot);
    resultSlot->number = (double)(long long)(unsigned int)randomText / 4294967295.0;
    resultSlot->T = 3;
    return (char)result;
}
