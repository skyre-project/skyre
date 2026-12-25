// name: GFxMovieDataDef::DefBindingData::~DefBindingData  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.730; declared GFxMovieDataDef::DefBindingData::~DefBindingData(void))
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/GString__DataDesc.h"
#include "types/GFxMovieDataDef__DefBindingData.h"
#include "types/GMemoryHeap.h"
#include "types/Struct_140d7bbb0.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140d7bfe0_v1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d7bfe0_v1 {
    unsigned char _pad_0[0x30];
    long long unk30;  // 30
};
static_assert(sizeof(Struct_140d7bfe0_v1) == 0x38, "Struct_140d7bfe0_v1 layout");
}

namespace {
// Struct_140d7bfe0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d7bfe0_a1 {
    long long unk00;  // 00
    unsigned char _pad_8[0x8];
    long long unk10;  // 10
    unsigned char _pad_18[0x8];
    long long unk20;  // 20
    unsigned char _pad_28[0x8];
    long long unk30;  // 30
};
static_assert(sizeof(Struct_140d7bfe0_a1) == 0x38, "Struct_140d7bfe0_a1 layout");
}

namespace {
// Struct_140d7bfe0_v4: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d7bfe0_v4 {
    long long unk00;                    // 00
    long long unk08;                    // 08
    unsigned char _pad_10[0x8];
    long long unk18;  // 18
};
static_assert(sizeof(Struct_140d7bfe0_v4) == 0x20, "Struct_140d7bfe0_v4 layout");
}

namespace {
// Struct_140d7bfe0_v6: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d7bfe0_v6 {
    unsigned char _pad_0[0x8];
    long long unk08;  // 08
    unsigned char _pad_10[0x8];
    long long unk18;  // 18
};
static_assert(sizeof(Struct_140d7bfe0_v6) == 0x20, "Struct_140d7bfe0_v6 layout");
}
// sub_140d7bfe0: drains three intrusive lists in *a1 (refcounted node release, vfunc dispatch, sub_140cf3250 on tail list).
extern "C" void GFxMovieDataDef_DefBindingData_dtor_7bbb0(void* p);  // 140d7bbb0
extern "C" void RefCountImpl_Release(void* p);  // 140cf3250
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" long long sub_140d7bfe0(GFxMovieDataDef__DefBindingData* self) {
    Struct_140d7bfe0_v1* unk30 = (Struct_140d7bfe0_v1*)(*(long long*)self);
    (*(long long*)self) = 0;
    for (; unk30; unk30 = (Struct_140d7bfe0_v1*)unk30->unk30) {
    }
    while (((*(long long*)&self->pImports))) {
        Struct_140d7bbb0* importData = (Struct_140d7bbb0*)((*(long long*)&self->pImports));
        ((*(long long*)&self->pImports)) = importData->unk28;
        volatile long* rc = &((GString__DataDesc*)((long long)importData->unk18 & ~3LL))->RefCount;
        if (_InterlockedExchangeAdd(rc, -1) == 1) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (char*)rc - 8);
        }
        GFxMovieDataDef_DefBindingData_dtor_7bbb0(importData);
    }
    while (((*(long long*)&self->pResourceNodes))) {
        Struct_140d7bfe0_v4* resourceNode = (Struct_140d7bfe0_v4*)((*(long long*)&self->pResourceNodes));
        ((*(long long*)&self->pResourceNodes)) = resourceNode->unk18;
        if (resourceNode->unk00) {
            (*(void (**)(void*, void*))(*(char**)resourceNode->unk00 + 0x10))((void*)resourceNode->unk00, (void*)resourceNode->unk08);
        }
    }
    long long result;
    for (result = ((*(long long*)&self->pFonts)); result; result = ((*(long long*)&self->pFonts))) {
        Struct_140d7bfe0_v6* fontEntry = (Struct_140d7bfe0_v6*)((*(long long*)&self->pFonts));
        ((*(long long*)&self->pFonts)) = fontEntry->unk18;
        long long unk08 = fontEntry->unk08;
        if (unk08) {
            RefCountImpl_Release((void*)unk08);
        }
    }
    return result;
}
