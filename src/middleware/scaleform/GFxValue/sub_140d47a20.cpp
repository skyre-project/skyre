// name: GFxMovieRoot::FillTabableArray  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.625; declared void GFxMovieRoot::FillTabableArray(GFxMovieRoot::ProcessFocusKeyInfo const *))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d47a20: conditional release + child-notify dispatch + state byte update (2 args, __fastcall)
#include "types/GFxMovieRoot.h"
#include "types/GFxMovieRoot__FocusGroupDescr.h"
#include "types/GFxMovieRoot__ProcessFocusKeyInfo.h"
#include <string.h>

namespace {
// Struct_140d47a20_unk40: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d47a20_unk40 {
    unsigned char _pad_0[0x8];
    void* sprite;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140d47a20_v3_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d47a20_v3_2 {
    unsigned char _pad_0[0x10];
    void* tabableCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d47a20_v3_2) == 0x18, "Struct_140d47a20_v3_2 layout");
}

namespace {
// Struct_140d47a20_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d47a20_v8 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d47a20_v8) == 0xC, "Struct_140d47a20_v8 layout");
}

namespace {
// Struct_140d47a20_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d47a20_a2 {
    void* unk00;  // 00
    unsigned char _pad_8[0x20];
    unsigned char unk28;  // 28
    unsigned char _pad_29[0x7];
};
static_assert(sizeof(Struct_140d47a20_a2) == 0x30, "Struct_140d47a20_a2 layout");
}

namespace {
// Struct_140d47a20_v3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d47a20_v3 {
    unsigned char unk00;  // 00
    unsigned char _pad_1[0x7];
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
    void* unk10;                        // 10
    unsigned char _pad_18[0x18];
    void* unk30;  // 30
};
static_assert(sizeof(Struct_140d47a20_v3) == 0x38, "Struct_140d47a20_v3 layout");
}
struct ArgBlk {
    void* p;
    unsigned char f0;
    unsigned char f1;
    unsigned char f2;
};
extern "C" void GFxMovieRoot_FocusGroupDescr_ResetTabableArray(void*);  // 140d50b60
extern "C" void* GFxCharacterHandle_ResolveCharacter(void*, void*);  // 140d37030
extern "C" void GRefCountNTSImpl_Release(void*);  // 140cf3270
extern "C" void G_QuickSort_GArray_FillTabableArray_TabIndex(void*, unsigned, void*, unsigned char);  // 140d3ca80
extern "C" void G_QuickSort_GArray_GPtr_GFxASCharacter_FillTabableArray_XY(void*, unsigned, void*, unsigned char);  // 140d3bec0
extern "C" char DAT_1432765e7[];
extern "C" char DAT_1432765e8[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140d47a20(GFxMovieRoot* self, GFxMovieRoot__ProcessFocusKeyInfo* pfocusInfo) {
    GFxMovieRoot__FocusGroupDescr* focusGroup = pfocusInfo->pFocusGroup;
    if (pfocusInfo->InclFocusEnabled && (focusGroup->TabableArrayStatus & 3) == 1)
        GFxMovieRoot_FocusGroupDescr_ResetTabableArray(focusGroup);
    if ((focusGroup->TabableArrayStatus & 1) == 0) {
        void* modalClip = focusGroup->ModalClip;
        ArgBlk arg;
        arg.p = &(*(unsigned char(*)[8])(&focusGroup->TabableArray));
        arg.f0 = 0;
        arg.f2 = 0;
        arg.f1 = pfocusInfo->InclFocusEnabled;
        Struct_140d47a20_v8* character = 0;
        if (modalClip) character = (Struct_140d47a20_v8*)GFxCharacterHandle_ResolveCharacter(modalClip, self);
        if (character) {
            ++character->refCount;
            GRefCountNTSImpl_Release(character);
            (*(void (**)(void*, ArgBlk*))(*(char**)character + 0x1c8))(character, &arg);
        } else {
            long long unk48 = *(int*)&self->MovieLevels_Size;
            if (unk48 > 0) {
                long long position = 0x10 * unk48 - 0x10;
                do {
                    void* childChar = ((Struct_140d47a20_unk40*)((char*)self->MovieLevels + position))->sprite;
                    (*(void (**)(void*, ArgBlk*))(*(char**)childChar + 0x1c8))(childChar, &arg);
                    --unk48;
                    position -= 0x10;
                } while (unk48 > 0);
            }
        }
        void* unk10 = (((Struct_140d47a20_v3_2*)focusGroup)->tabableCount);
        if (arg.f0)
            G_QuickSort_GArray_FillTabableArray_TabIndex(&(*(unsigned char(*)[8])(&focusGroup->TabableArray)), 0, unk10, DAT_1432765e7[0]);
        else
            G_QuickSort_GArray_GPtr_GFxASCharacter_FillTabableArray_XY(&(*(unsigned char(*)[8])(&focusGroup->TabableArray)), 0, unk10, DAT_1432765e8[0]);
        focusGroup->TabableArrayStatus = 1;
        unsigned char tabableArrayStatus = *(volatile unsigned char*)&focusGroup->TabableArrayStatus;
        if (pfocusInfo->InclFocusEnabled)
            tabableArrayStatus = 3;
        focusGroup->TabableArrayStatus = tabableArrayStatus;
    }
}
