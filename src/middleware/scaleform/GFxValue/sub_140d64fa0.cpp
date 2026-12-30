// name: GFxSprite::ReplaceChildCharacter  // src: SCALEFORM_SDK (slot 78 of GFxSprite's vtable 141a2bb80 in the GFx 3.3.94 library)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d64fa0: resolve slot in a1 table for a2, transfer state/flags from a2 into a3, update a1 bookkeeping.
#include "types/Struct_140d64fa0.h"
#include "types/GMemoryHeap.h"
#include "types/Struct_140d31c00.h"
#include "types/GFxSprite.h"
#include <windows.h>
#include "types/GFxMovieRoot.h"
#include "global_names.h"  // global names

namespace {
// Struct_140d64fa0_unk98_b: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140d64fa0_unk98_b {
    unsigned char _pad_0[0xF8];
    char* pFilters;  // F8  src: GUESS (low) (field of GFxSprite)
    unsigned char _pad_100[0x248];
    unsigned char flags;  // 348  src: GUESS (medium)
};
}

namespace {
// Struct_140d64fa0_unk98: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d64fa0_unk98 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d64fa0_unk98) == 0x18, "Struct_140d64fa0_unk98 layout");
}

namespace {
// Struct_140d64fa0_v10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d64fa0_v10 {
    unsigned char _pad_0[0x19];
    unsigned char hasTempFilter;  // 19  src: GUESS (low)
};
static_assert(sizeof(Struct_140d64fa0_v10) == 0x1A, "Struct_140d64fa0_v10 layout");
}

namespace {
// Struct_140d64fa0_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d64fa0_v7 {
    unsigned char _pad_0[0x348];
    unsigned char unk348;  // 348
};
static_assert(sizeof(Struct_140d64fa0_v7) == 0x349, "Struct_140d64fa0_v7 layout");
}
extern "C" GFxSprite* GASObjectInterface_ToSprite_14810(void** self);  // 140d14810
extern "C" unsigned long long GFxDisplayList_FindDisplayIndex(void* self, unsigned int key);  // 140d3ada0
extern "C" void GFxASCharacter_CopyPhysicalProperties(void* a, void* b);  // 140d31c00
extern "C" void* GArray_GFxFilterDesc_ctor(void* out, void* src);  // 140d301c0
extern "C" void GArrayData_Resize_36ed0(void* self, long long idx);  // 140d36ed0
extern "C" void GFxMovieRoot_DoActions(void* p);  // 140d46b60
extern "C" void GFxASCharacter_MoveNameHandle(Struct_140d31c00* a, void* b);  // 140d361d0
extern "C" void GFxDisplayList_ReplaceDisplayObjectAtIndex(void* self, unsigned long long idx, Struct_140d31c00* newChild);  // 140d3b6c0
extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_140d64fa0(GFxSprite* self, GFxSprite* poldChar, Struct_140d31c00* pnewChar) {
    long long pheapAddr[3];
    long long handlerCopy[6];
    unsigned char ch;
    unsigned char unk348;
    unsigned char newFlags;
    if (GFxDisplayList_FindDisplayIndex(&self->DisplayList_DisplayObjectArray, poldChar->Depth) == 0xFFFFFFFFFFFFFFFFull)
        return 0;
    GFxASCharacter_CopyPhysicalProperties(pnewChar, poldChar);
    if ((*(int (**)(void*))((Struct_140d64fa0_unk98*)pnewChar->unk98)->unk10)(&pnewChar->unk98) == 2 &&
        (*(int (**)(void*))((Struct_140d64fa0_unk98*)poldChar->unk98)->unk10)(&poldChar->unk98) == 2) {
        ch = ((Struct_140d64fa0_unk98_b*)(GASObjectInterface_ToSprite_14810(&poldChar->unk98)))->flags;
        GFxSprite* newSprite = GASObjectInterface_ToSprite_14810(&pnewChar->unk98);
        unk348 = newSprite->frameFlags;
        if (ch & 0x20)
            newFlags = unk348 | 0x20;
        else
            newFlags = unk348 & 0xDF;
        newSprite->frameFlags = newFlags;
        Struct_140d64fa0_v10* oldHandlers = (Struct_140d64fa0_v10*)((Struct_140d64fa0_unk98_b*)(GASObjectInterface_ToSprite_14810(&poldChar->unk98)))->pFilters;
        if (oldHandlers) {
            if (oldHandlers->hasTempFilter) {
                GArray_GFxFilterDesc_ctor(pheapAddr, oldHandlers);
                GArrayData_Resize_36ed0(pheapAddr, pheapAddr[1] - 1);
                Struct_140d64fa0* unk00 = (Struct_140d64fa0*)pnewChar->unk00;
                void* copiedHandlers = GArray_GFxFilterDesc_ctor(handlerCopy, pheapAddr);
                (((void (*)(void*, void*))unk00->unk60))(pnewChar, copiedHandlers);
                GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)(pheapAddr[0]));
            } else {
                Struct_140d64fa0* unk00 = (Struct_140d64fa0*)pnewChar->unk00;
                void* directHandlers = GArray_GFxFilterDesc_ctor(handlerCopy, oldHandlers);
                (((void (*)(void*, void*))unk00->unk60))(pnewChar, directHandlers);
            }
        }
    }
    ((void (*)(void*))poldChar->vtbl->vf23)(poldChar);
    poldChar->Flags |= 0x100;
    void* movieRoot = ((void* (*)(void*))self->vtbl->vf15)(self);
    GFxMovieRoot_DoActions(movieRoot);
    GFxASCharacter_MoveNameHandle(pnewChar, poldChar);
    unsigned long long displayIndex = GFxDisplayList_FindDisplayIndex(&self->DisplayList_DisplayObjectArray, poldChar->Depth);
    if (displayIndex == 0xFFFFFFFFFFFFFFFFull)
        return 0;
    GFxDisplayList_ReplaceDisplayObjectAtIndex(&self->DisplayList_DisplayObjectArray, displayIndex, pnewChar);
    self->pRoot->Flags |= 0x400;
    return 1;
}
