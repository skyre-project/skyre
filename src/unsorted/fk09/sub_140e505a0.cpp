// name: GFxTextField::GFxTextField  // src: GUESS (confidence: low) (sets vtables and refcount, builds a default text format, initializes many fields, and loops over 10 )
// locals: src: GUESS (confidence: medium) (named from their use)
// Reconstruct sub_140e505a0: Scaleform GFx object constructor
#include "types/Struct_140194b90.h"
#include "types/Struct_140e76030.h"
#include "types/Struct_140e3c730.h"
#include "types/BSTask.h"
#include <stdint.h>
#include <intrin.h>
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e505a0_p21: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e505a0_p21 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e505a0_p21) == 0xC, "Struct_140e505a0_p21 layout");
}

namespace {
// Struct_140e505a0_p22: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e505a0_p22 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e505a0_p22) == 0xC, "Struct_140e505a0_p22 layout");
}

namespace {
// Struct_140e505a0_a1_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e505a0_a1_2 {
    unsigned char _pad_0[0x28];
    unsigned long long paragraph;  // 28  src: GUESS (medium)
    unsigned char _pad_30[0x54];
    unsigned int unk84;  // 84
    unsigned char _pad_88[0xC];
    unsigned int unk94;  // 94
    unsigned char _pad_98[0xC];
    unsigned int unkA4;  // A4
    unsigned char _pad_A8[0xC];
    unsigned int unkB4;  // B4
    unsigned char _pad_B8[0xC];
    unsigned int unkC4;  // C4
    unsigned char _pad_C8[0x8];
    unsigned int highlighterIds;  // D0  src: GUESS (medium)
    unsigned char _pad_D4[0x4];
};
static_assert(sizeof(Struct_140e505a0_a1_2) == 0xD8, "Struct_140e505a0_a1_2 layout");
}

namespace {
// Struct_140e505a0_unk10: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e505a0_unk10 {
    unsigned char _pad_0[0x38];
    void* defaultFormat;  // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_140e505a0_unk10) == 0x40, "Struct_140e505a0_unk10 layout");
}

namespace {
// Struct_140e505a0_unk18: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e505a0_unk18 {
    unsigned char _pad_0[0x10];
    char* document;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140e505a0_unk18) == 0x18, "Struct_140e505a0_unk18 layout");
}

namespace {
// Struct_140e505a0_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e505a0_v4 {
    unsigned char _pad_0[0x8];
    unsigned int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e505a0_v4) == 0xC, "Struct_140e505a0_v4 layout");
}

namespace {
// Struct_140e505a0_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e505a0_v6 {
    unsigned char _pad_0[0x30];
    unsigned long long unk30;  // 30
};
static_assert(sizeof(Struct_140e505a0_v6) == 0x38, "Struct_140e505a0_v6 layout");
}

namespace {
// Struct_140e505a0_res: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e505a0_res {
    unsigned char _pad_0[0x28];
    unsigned int highlighterId;  // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_140e505a0_res) == 0x30, "Struct_140e505a0_res layout");
}

namespace {
// Struct_140e505a0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e505a0_a1 {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned int refCount;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* textFormat;                        // 10  src: GUESS (low)
    void* task;                        // 18  src: GUESS (low)
    void* movieDefinition;                        // 20  src: GUESS (low)
    unsigned char _pad_28[0x48];
    unsigned long long unk70;           // 70
    unsigned char unk78;                // 78
    unsigned char _pad_79[0x3];
    unsigned int unk7C;                 // 7C
    unsigned long long unk80;           // 80
    unsigned char unk88;                // 88
    unsigned char _pad_89[0x3];
    unsigned int unk8C;                 // 8C
    unsigned long long unk90;           // 90
    unsigned char unk98;                // 98
    unsigned char _pad_99[0x3];
    unsigned int unk9C;                 // 9C
    unsigned long long unkA0;           // A0
    unsigned char unkA8;                // A8
    unsigned char _pad_A9[0x3];
    unsigned int unkAC;                 // AC
    unsigned long long unkB0;           // B0
    unsigned char unkB8;                // B8
    unsigned char _pad_B9[0x3];
    unsigned int unkBC;                 // BC
    unsigned long long unkC0;           // C0
    unsigned char unkC8;                // C8
    unsigned char _pad_C9[0x3];
    unsigned char unkCC;  // CC
    unsigned char _pad_CD[0x2B];
    unsigned char unkF8;  // F8
    unsigned char _pad_F9[0x7];
};
static_assert(sizeof(Struct_140e505a0_a1) == 0x100, "Struct_140e505a0_a1 layout");
}

namespace {
struct RefCountObj;
typedef uint64_t u64;

struct DefaultFormat {
    int32_t v20;
    int32_t pad0;
    uint64_t v21[2];
    uint64_t v22[2];
    RefCountObj* v23;
    int* v24;
    uint32_t v25;
    int32_t v26;
    uint8_t v27;
    uint8_t pad1;
    uint16_t v28;
    uint32_t pad2;
};

struct LoopParam {
    uint64_t q[7];
    uint8_t b;
};
}  // namespace

extern "C" char vtbl_1418ef390[];
extern "C" char vtbl_141a3f438[];
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void GRefCountNTSImpl_Release(RefCountObj* self);  // 140cf3270
extern "C" uint64_t* GFxValue_ctor_fcc30(uint64_t* pair, uint64_t value);  // 140cfcc30
extern "C" void GFxTextFormat_dtor(char* self);  // 140d403b0
extern "C" void GFxFontHandle_Release(int* self);  // 140d4fb80
extern "C" unsigned* GFxTextAllocator_AllocateTextFormat(char* table, int* key);  // 140dfe290
extern "C" void* GParagraph_ctor(void* self, void* p2);  // 140e3b590
extern "C" void GFxTextParagraph_AppendTermNull(u64* self, void* pallocator, long long pdefTextFmt);  // 140e3ca90
extern "C" char* Scaleform_Render_Text_DocView_CreateHighlighterManager(char* self);  // 140e48c80
extern "C" void* sub_140e51c30(char* a1);
extern "C" __int64 GFxTextHighlighter_CreateNewHighlighter(Struct_140e76030* self, __int64 outRec);  // 140e76280

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void* sub_140e505a0(Struct_140e505a0_a1* self, BSTask* task) {
    self->vtbl = vtbl_1418ef390;
    self->refCount = 1;
    self->vtbl = vtbl_141a3f438;
    self->textFormat = 0;
    self->task = task;

    Struct_140e505a0_v4* movieDefinition = (Struct_140e505a0_v4*)sub_140e51c30(*(char**)&task->priority);
    if (movieDefinition) {
        ++movieDefinition->refCount;
    }
    self->movieDefinition = movieDefinition;

    void* movieDef = sub_140e51c30(*(char**)&task->priority);
    GParagraph_ctor(&((Struct_140e505a0_a1_2*)self)->paragraph, movieDef);

    self->unk70 = 0;
    self->unk78 = 0;
    self->unk7C = 0;
    self->unk80 = 0;
    self->unk88 = 0;
    self->unk8C = 0;
    self->unk90 = 0;
    self->unk98 = 0;
    self->unk9C = 0;
    self->unkA0 = 0;
    self->unkA8 = 0;
    self->unkAC = 0;
    self->unkB0 = 0;
    self->unkB8 = 0;
    self->unkBC = 0;
    self->unkC0 = 0;
    self->unkC8 = 0;
    self->unkCC = 0;

    Struct_140e505a0_v6* unk20 = (Struct_140e505a0_v6*)self->movieDefinition;
    self->unkF8 = 0;
    uint64_t unk30 = unk20->unk30;

    DefaultFormat fmt;
    fmt.v20 = 1;
    GFxValue_ctor_fcc30(fmt.v21, unk30);
    GFxValue_ctor_fcc30(fmt.v22, unk30);
    fmt.v23 = nullptr;
    fmt.v24 = nullptr;
    fmt.v25 = 0xFF000000u;
    fmt.v26 = 0;
    fmt.v27 = 0;
    fmt.v28 = 0;

    Struct_140194b90* loadTask = (Struct_140194b90*)*(char**)&task->priority;
    int* stateRef = &fmt.v20;
    int* sharedState = (int*)((Struct_140e505a0_unk10*)loadTask->unk10)->defaultFormat;
    if (sharedState) {
        stateRef = sharedState;
    }

    unsigned* textFormat = GFxTextAllocator_AllocateTextFormat((char*)self->movieDefinition, stateRef);
    Struct_140e3c730* unk10 = (Struct_140e3c730*)self->textFormat;
    if (unk10) {
        if ((unk10->unk00)-- == 1) {
            GFxTextFormat_dtor((char*)unk10);
            void* heap = GMemory_pGlobalHeap;
            ((GMemoryHeap*)heap)->vtbl->Free((GMemoryHeap*)heap, unk10);
        }
    }
    self->textFormat = textFormat;

    GFxTextParagraph_AppendTermNull(&((Struct_140e505a0_a1_2*)self)->paragraph, self->movieDefinition, (long long)textFormat);

    Struct_140e76030* loadedObject = (Struct_140e76030*)Scaleform_Render_Text_DocView_CreateHighlighterManager(((Struct_140e505a0_unk18*)self->task)->document);  // src: GUESS (confidence: low) (read off the code: v15 -> Struct_140e76030)
    uint32_t* dst = &((Struct_140e505a0_a1_2*)self)->highlighterIds;
    size_t count = 10;
    do {
        LoopParam lp;
        lp.q[3] = 0;
        lp.q[4] = 0;
        lp.q[5] = 0;
        lp.q[6] = 0;
        lp.b = 0;
        lp.q[0] = 0;
        lp.q[2] = 0;
        lp.q[1] = 0;
        Struct_140e505a0_res* res = (Struct_140e505a0_res*)GFxTextHighlighter_CreateNewHighlighter(loadedObject, (__int64)&lp);
        *dst++ = res->highlighterId;
        --count;
    } while (count);

    int* oldState = fmt.v24;
    *(uint64_t*)&self->unk7C = 0;
    ((Struct_140e505a0_a1_2*)self)->unk84 = 0;
    self->unk88 = 3;
    *(uint64_t*)&self->unk8C = 0;
    ((Struct_140e505a0_a1_2*)self)->unk94 = 0;
    self->unk98 = 2;
    *(uint64_t*)&self->unk9C = 0;
    ((Struct_140e505a0_a1_2*)self)->unkA4 = 0;
    self->unkA8 = 1;
    *(uint64_t*)&self->unkAC = 0xFFFFFFFFFF000000ULL;
    ((Struct_140e505a0_a1_2*)self)->unkB4 = 0;
    self->unkB8 = 0x18;
    *(uint64_t*)&self->unkBC = 0;
    ((Struct_140e505a0_a1_2*)self)->unkC4 = 0xFF00;
    self->unkC8 = 0x21;
    self->unkCC = 0x1F;

    if (oldState) {
        GFxFontHandle_Release(oldState);
    }
    if (fmt.v23) {
        GRefCountNTSImpl_Release(fmt.v23);
    }

    Struct_140e505a0_p22* secondBase = (Struct_140e505a0_p22*)(fmt.v22[0] & ~3ULL);
    if (_InterlockedExchangeAdd((volatile long*)&secondBase->refCount, -1) == 1) {
        void* heap = GMemory_pGlobalHeap;
        ((GMemoryHeap*)heap)->vtbl->Free((GMemoryHeap*)heap, secondBase);
    }

    Struct_140e505a0_p21* firstBase = (Struct_140e505a0_p21*)(fmt.v21[0] & ~3ULL);
    if (_InterlockedExchangeAdd((volatile long*)&firstBase->refCount, -1) == 1) {
        void* heap = GMemory_pGlobalHeap;
        ((GMemoryHeap*)heap)->vtbl->Free((GMemoryHeap*)heap, firstBase);
    }

    return self;
}
