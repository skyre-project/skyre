// name: GFxMovieRoot::InitFocusKeyInfo  // src: GUESS (confidence: medium) (once collects and sorts the characters that can take the focus and finds the place of the current one)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d4aa40: conditionally refresh a cached state record from a1's table (+0x2648), addref/link child list, and update slot index.
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140d4aa40_self: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d4aa40_self {
    unsigned char _pad_0[0x2B4C];
    unsigned char focusGroupIndex;  // 2B4C  src: GUESS (medium)
};
}

namespace {
// Struct_140d4aa40_self_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d4aa40_self_h {
    unsigned char _pad_0[0x2648];
    unsigned char focusGroups[0x8];  // 2648  src: GUESS (medium)
};
}

namespace {
// Struct_140d4aa40_off: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d4aa40_off {
    unsigned char _pad_0[0x8];
    long long sprite;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140d4aa40_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d4aa40_a1 {
    unsigned char _pad_0[0x40];
    long long movieLevels;                    // 40  src: GUESS (medium)
    int levelCount;                          // 48  src: GUESS (medium)
    unsigned char _pad_4C[0x25FC];
    unsigned char focusGroups[0x504];       // 2648  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char focusGroupIndexes[0x4];         // 2B4C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d4aa40_a1) == 0x2B50, "Struct_140d4aa40_a1 layout");
}

namespace {
// Struct_140d4aa40_v25: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d4aa40_v25 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d4aa40_v25) == 0xC, "Struct_140d4aa40_v25 layout");
}

namespace {
// Struct_140d4aa40_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d4aa40_a3 {
    unsigned char _pad_0[0x8];
    unsigned char keyboardIndex;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d4aa40_a3) == 0x9, "Struct_140d4aa40_a3 layout");
}

namespace {
// Struct_140d4aa40_v15: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d4aa40_v15 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d4aa40_v15) == 0xC, "Struct_140d4aa40_v15 layout");
}

namespace {
// Struct_140d4aa40_v23: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d4aa40_v23 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d4aa40_v23) == 0xC, "Struct_140d4aa40_v23 layout");
}

namespace {
// Struct_140d4aa40_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d4aa40_p {
    long long focusGroup;                    // 00  src: GUESS (low)
    long long currentFocused;                    // 08  src: GUESS (medium)
    int index;                          // 10  src: GUESS (low)
    int unk14;                          // 14
    float unk18;                        // 18
    float unk1C;                        // 1C
    float unk20;                        // 20
    unsigned short unk24;               // 24
    char keyboardIndex;                         // 26  src: GUESS (medium)
    char unk27;                         // 27
    char inclFocusEnabled;                         // 28  src: GUESS (low)
    char isInitialized;                         // 29  src: GUESS (medium)
    unsigned char _pad_2A[0x6];
};
static_assert(sizeof(Struct_140d4aa40_p) == 0x30, "Struct_140d4aa40_p layout");
}

namespace {
// Struct_140d4aa40_v24: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d4aa40_v24 {
    int refCount;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    long long character;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d4aa40_v24) == 0x10, "Struct_140d4aa40_v24 layout");
}

namespace {
// Struct_140d4aa40_v7: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d4aa40_v7 {
    unsigned char tabStatus;  // 00  src: GUESS (medium)
    unsigned char _pad_1[0x7];
    void* tabableArray;                        // 08  src: GUESS (medium)
    long long tabableCount;                    // 10  src: GUESS (medium)
    unsigned char _pad_18[0x10];
    long long focusedHandle;                    // 28  src: GUESS (medium)
    long long modalClipHandle;                    // 30  src: GUESS (low)
    unsigned short unk38;               // 38
    unsigned char _pad_3A[0x2];
    int unk3C;                          // 3C
    float unk40;                        // 40
    float unk44;                        // 44
    float unk48;                        // 48
    unsigned char _pad_4C[0x4];
};
static_assert(sizeof(Struct_140d4aa40_v7) == 0x50, "Struct_140d4aa40_v7 layout");
}
extern "C" void GFxMovieRoot_FocusGroupDescr_ResetTabableArray(void* p);  // 140d50b60
extern "C" void* GFxCharacterHandle_ResolveCharacter(__int64 obj, __int64 poot);  // 140d37030
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" void G_QuickSort_GArray_FillTabableArray_TabIndex(void* p, long long zero, __int64 v, unsigned char flag);  // 140d3ca80
extern "C" void G_QuickSort_GArray_GPtr_GFxASCharacter_FillTabableArray_XY(void* p, long long zero, __int64 v, unsigned char flag);  // 140d3bec0
extern "C" char DAT_1432765e7[];
extern "C" char DAT_1432765e8[];
extern "C" GMemoryHeap* DAT_143275ae0;

namespace {
// The record handed to vfunc +0x1c8 of each character: FillTabableParams {array*, TabIndexed, InclFocusEnabled, Mode}
// passed to FillTabableArray  // src: SCALEFORM_SDK (GFx 3.3.94 GFxCharacter.h; slot matched to GFxSprite's override
// sub_140d5f1e0 in vtable 0x141a2bb80, which recurses with the same record and touches bytes 0..0xa only; other
// character classes keep the empty base) -- savearg3 2026-11-22: retail's 0x20 frame region is slack, 0x10 suffices.
struct Tmp {
    __int64 v31;
    char v32;
    char v33;
    char v34;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140d4aa40(Struct_140d4aa40_a1* self, Struct_140d4aa40_p* pfocusInfo /* src: GUESS (medium) */, Struct_140d4aa40_a3* keyEntry /* src: GUESS (medium) */, char inclFocusEnabled /* src: GUESS (medium) */, __int64 pfocusGroup /* src: GUESS (medium) */) {
    Struct_140d4aa40_p* p = pfocusInfo;
    if (!p->isInitialized) {
        Struct_140d4aa40_v7* focusGroup = (Struct_140d4aa40_v7*)pfocusGroup;
        if (!pfocusGroup)
            focusGroup = &((Struct_140d4aa40_v7*)((Struct_140d4aa40_self_h*)self)->focusGroups)[((Struct_140d4aa40_self*)((char*)self + keyEntry->keyboardIndex))->focusGroupIndex];
        pfocusInfo->focusGroup = (__int64)focusGroup;
        p->unk24 = focusGroup->unk38;
        p->unk14 = focusGroup->unk3C;
        p->unk18 = focusGroup->unk40;
        p->unk1C = focusGroup->unk44;
        p->unk20 = focusGroup->unk48;
        Struct_140d4aa40_v7* unk00 = (Struct_140d4aa40_v7*)pfocusInfo->focusGroup;
        p->inclFocusEnabled = inclFocusEnabled;
        p->unk27 = 0;
        p->keyboardIndex = keyEntry->keyboardIndex;
        if (inclFocusEnabled && (unk00->tabStatus & 3) == 1)
            GFxMovieRoot_FocusGroupDescr_ResetTabableArray(unk00);
        if ((unk00->tabStatus & 1) == 0) {
            __int64 unk30 = unk00->modalClipHandle;
            Tmp t;
            t.v31 = (long long)&unk00->tabableArray;
            t.v32 = 0;
            t.v34 = 0;
            t.v33 = p->inclFocusEnabled;
            Struct_140d4aa40_v15* character;
            if (unk30 && (character = (Struct_140d4aa40_v15*)GFxCharacterHandle_ResolveCharacter(unk30, (__int64)self)) != 0) {
                ++character->refCount;
                GRefCountNTSImpl_Release(character);
                (*(void (**)(void*, Tmp*))(*(char**)character + 0x1C8))(character, &t);
            } else {
                __int64 n = self->levelCount;
                if (n > 0) {
                    __int64 off = 0x10 * n - 0x10;
                    do {
                        __int64 levelMovie = *(__int64*)&((Struct_140d4aa40_off*)((char*)off + self->movieLevels))->sprite;
                        (*(void (**)(void*, Tmp*))(*(char**)levelMovie + 0x1C8))((void*)levelMovie, &t);
                        --n;
                        off -= 0x10;
                    } while (n > 0);
                }
            }
            __int64 unk10 = unk00->tabableCount;
            __int64* unk08 = (__int64*)&unk00->tabableArray;
            if (t.v32)
                G_QuickSort_GArray_FillTabableArray_TabIndex(unk08, 0, unk10, DAT_1432765e7[0]);
            else
                G_QuickSort_GArray_GPtr_GFxASCharacter_FillTabableArray_XY(unk08, 0, unk10, DAT_1432765e8[0]);
            unk00->tabStatus = 1;
            unsigned char tabStatus = unk00->tabStatus;
            if (p->inclFocusEnabled)
                tabStatus = 3;
            unk00->tabStatus = tabStatus;
        }
        unsigned long long index = 0;
        p->index = -1;
        Struct_140d4aa40_v23* focusedCharacter = 0;
        Struct_140d4aa40_v24* unk28 = (Struct_140d4aa40_v24*)focusGroup->focusedHandle;
        if (unk28) {
            Struct_140d4aa40_v25* unk08 = (Struct_140d4aa40_v25*)unk28->character;
            if (unk08) {
                focusedCharacter = (Struct_140d4aa40_v23*)unk08;
                focusedCharacter->refCount = unk08->refCount + 1;
            } else {
                if ((unk28->refCount)-- == 1)
                    GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, unk28);
                focusGroup->focusedHandle = 0;
            }
        }
        if (focusedCharacter)
            ++focusedCharacter->refCount;
        __int64 prevFocus = pfocusInfo->currentFocused;
        if (prevFocus)
            GRefCountNTSImpl_Release((void*)prevFocus);
        pfocusInfo->currentFocused = (__int64)focusedCharacter;
        if (focusedCharacter) {
            GRefCountNTSImpl_Release(focusedCharacter);
            __int64 unk08 = pfocusInfo->currentFocused;
            if (unk08) {
                unsigned long long unk10 = focusGroup->tabableCount;
                if (unk10) {
                    __int64* cursor = (long long*)focusGroup->tabableArray;
                    while (*cursor != unk08) {
                        ++index;
                        ++cursor;
                        if (index >= unk10)
                            goto LABEL_38;
                    }
                    p->index = index;
                }
            }
        }
    LABEL_38:
        p->isInitialized = 1;
    }
}
