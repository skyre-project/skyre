// name: GFxSprite::~GFxSprite  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.927, 8 matched callees agree; declared GFxSprite::~GFxSprite(void))
// locals: src: GUESS (confidence: medium) (named from their use)
// Destructor: resets vtables, releases owned members via MM free (vfn +0x60), tail-calls base dtor sub_140d30720.
#include "types/GASMovieClipObject.h"
#include "types/GFxMovieDefRootNode.h"
#include "types/Struct_140d66970.h"
#include "types/GMemoryHeap.h"
#include "types/Struct_140d5a340.h"
#include "types/GFxSprite.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "types/GFxMovieRoot.h"
#include "global_names.h"  // global names

namespace {
// Struct_140d5ac40_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d5ac40_unk00 {
    unsigned char _pad_0[0x8];
    void* prev;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d5ac40_unk00) == 0x10, "Struct_140d5ac40_unk00 layout");
}

namespace {
// Struct_140d5ac40_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d5ac40_v9 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d5ac40_v9) == 0x14, "Struct_140d5ac40_v9 layout");
}

struct Obj;

extern "C" char DAT_141a2bb80[];
extern "C" char DAT_141a2be78[];
extern "C" char DAT_141a2be88[];
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" bool sub_140d360f0(char* a);
extern "C" GFxMovieRoot* GFxSprite_SetMask(GFxSprite* self, char* ch);  // 140d66070
extern "C" void GRefCountNTSImpl_Release(char* p);  // 140cf3270
extern "C" void GFxDisplayList_Clear(char* self);  // 140d3a740
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void GFxCharacterHandle_dtor(char* p);  // 140d30920
extern "C" void GASEnvironment_dtor_5ab70(char* self);  // 140d5ab70
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GFxResource_Release_07fb0(void** self);  // 140d07fb0
extern "C" long long GFxASCharacter_dtor(char* self);  // 140d30720

namespace {
__forceinline void MMFree(void* p) {
    GMemoryHeap* mm = GMemory_pGlobalHeap;
    mm->vtbl->Free(mm, p);
}
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140d5ac40(GFxSprite* self) {
    bool zf = self->pMaskCharacter == nullptr;
    *(char**)self = DAT_141a2bb80;
    self->unk18 = DAT_141a2be78;
    self->unk98 = DAT_141a2be88;
    if (!zf && !sub_140d360f0((char*)self)) {
        if (!self->pMaskCharacter)
            goto LABEL_9;
        GFxSprite_SetMask(self, 0);
    }
    if (self->pMaskCharacter) {
        if (((unsigned char (*)(char*))self->vtbl->vf2D)((char*)self)) {
            GFxSprite* maskCharacter = self->pMaskCharacter;
            if (maskCharacter)
                GFxSprite_SetMask(maskCharacter, 0);
        }
    }
LABEL_9: {
    GFxMovieDefRootNode* rootNode = self->pRootNode;
    if (rootNode) {
        --rootNode->SpriteRefCount;
        Struct_140d5a340* reloadedRootNode = (Struct_140d5a340*)self->pRootNode;
        if (!reloadedRootNode->spriteRefCount) {
            ((Struct_140d5ac40_unk00*)reloadedRootNode->next)->prev = reloadedRootNode->prev;
            *(void**)reloadedRootNode->prev = reloadedRootNode->next;
            GFxMovieDefRootNode* nodeToFree = self->pRootNode;
            if (nodeToFree) {
                char* unk30 = (char*)(void*)nodeToFree->pFontManager;
                if (unk30)
                    GRefCountNTSImpl_Release(unk30);
                MMFree(nodeToFree);
            }
        }
    }
}
    GFxDisplayList_Clear((char*)&self->DisplayList_DisplayObjectArray);
    self->pRoot->Flags |= 0x400u;
    MMFree(self->pScale9Grid);
    {
        Struct_140d66970* userData = (Struct_140d66970*)self->pUserData;
        if (userData) {
            Struct_140d5ac40_v9* unk00 = (Struct_140d5ac40_v9*)userData->unk00;
            if ((unk00->refCount)-- == 1)
                GASStringNode_ReleaseNode((Obj*)unk00);
            MMFree(userData);
        }
    }
    {
        char* hitAreaHandle = (char*)self->pHitAreaHandle;
        if (hitAreaHandle) {
            if ((int)--*(int*)hitAreaHandle <= 0) {
                GFxCharacterHandle_dtor(hitAreaHandle);
                MMFree(hitAreaHandle);
            }
        }
    }
    {
        char* drawingAPI = (char*)self->pDrawingAPI;
        if (drawingAPI)
            GRefCountNTSImpl_Release(drawingAPI);
    }
    {
        GASMovieClipObject* asMovieClipObj = self->ASMovieClipObj;
        if (asMovieClipObj) {
            int unk10 = *(int*)&asMovieClipObj->RefCount;
            if ((unk10 & 0x3ffffff) != 0) {
                *(int*)&asMovieClipObj->RefCount = unk10 - 1;
                GRefCountBaseGC_323_ReleaseInternal((char*)asMovieClipObj);
            }
        }
    }
    GASEnvironment_dtor_5ab70((char*)&self->ASEnvironment);
    MMFree(self->InitActionsExecuted);
    {
        long long unk130 = self->DisplayList_DisplayObjectArray_Size;
        char* displayList_DisplayObjectArray = (char*)self->DisplayList_DisplayObjectArray;
        char** cursor = (char**)displayList_DisplayObjectArray + (unk130 - 1);
        if (unk130) {
            do {
                if (*cursor)
                    GRefCountNTSImpl_Release(*cursor);
                cursor -= 1;
                --unk130;
            } while (unk130);
            displayList_DisplayObjectArray = (char*)self->DisplayList_DisplayObjectArray;
        }
        MMFree(displayList_DisplayObjectArray);
    }
    {
        void** def = (void**)self->pDef;
        if (def)
            GFxResource_Release_07fb0(def);
    }
    return GFxASCharacter_dtor((char*)self);
}
