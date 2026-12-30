// name: GASPagedStack<GASValue, 32>::~GASPagedStack  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.624; declared GASPagedStack<GASValue,32>::~GASPagedStack<GASValue,32>(void))
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/GASPagedStack_GASValue_32.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_GASPagedStack_GASValue_32_unk38: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_GASPagedStack_GASValue_32_unk38 {
    unsigned char _pad_0[0x400];
    long long unk400;  // 400
};
}

namespace {
// Struct_140d5a890_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d5a890_v4 {
    unsigned char _pad_0[0x400];
    long long pReserved;  // 400  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d5a890_v4) == 0x408, "Struct_140d5a890_v4 layout");
}

namespace {
// Struct_140d5a890_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d5a890_self {
    unsigned char _pad_0[0x28];
    int unk28;  // 28
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_140d5a890_self) == 0x30, "Struct_140d5a890_self layout");
}
extern "C" void GASPagedStack_GASValue_32_PopPage(GASPagedStack_GASValue_32* p);  // 140cf69d0
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" GMemoryHeap* DAT_143275ae0;

// sub_140d5a890: drain 0x20-byte record chain, then dispatch via global vtable slot 0x60
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140d5a890(GASPagedStack_GASValue_32* gasValue) {
    GASPagedStack_GASValue_32* self = gasValue;
    char* unk00 = (char*)gasValue->pCurrent;
    int i = (((long long)gasValue->pCurrent - (long long)gasValue->pPageStart) >> 5) + 0x20 * *(int*)&self->Pages_Size - 0x20;
    for (; i; --i) {
        GASValue_dtor((char*)gasValue->pCurrent);
        gasValue->pCurrent -= 0x20;
        unk00 = (char*)gasValue->pCurrent;
        if ((long long)gasValue->pCurrent < (long long)gasValue->pPageStart) {
            GASPagedStack_GASValue_32_PopPage(gasValue);
            unk00 = (char*)gasValue->pCurrent;
        }
    }
    GASValue_dtor(unk00);
    Struct_140d5a890_v4* retiredPage = (Struct_140d5a890_v4*)*(long long*)((long long)gasValue->Pages_Data + 8 * (long long)gasValue->Pages_Size - 8);
    retiredPage->pReserved = gasValue->pReserved;
    gasValue->pReserved = (long long)retiredPage;
    long long nextPage;
    do {
        nextPage = ((Struct_GASPagedStack_GASValue_32_unk38*)gasValue->pReserved)->unk400;
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)gasValue->pReserved);
        gasValue->pReserved = nextPage;
    } while (nextPage);
    return ((long long (*)(void*, long long))GMemory_pGlobalHeap->vtbl->Free)(GMemory_pGlobalHeap, gasValue->Pages_Data);
}
