// name: GFxSprite::SetHitArea  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.756, 5 matched callees agree; declared void GFxSprite::SetHitArea(GFxSprite *))
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/GFxCharacterHandle.h"
#include "types/GFxSprite.h"
#include "types/GMemoryHeap.h"
#include "types/GFxMovieRoot.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140d659a0_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d659a0_v5 {
    unsigned char _pad_0[0x98];
    unsigned char objectInterface[0x8];  // 98  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d659a0_v5) == 0xA0, "Struct_140d659a0_v5 layout");
}

namespace {
// Struct_140d659a0_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d659a0_v6 {
    unsigned char _pad_0[0x338];
    void* unk338;  // 338
};
static_assert(sizeof(Struct_140d659a0_v6) == 0x340, "Struct_140d659a0_v6 layout");
}

namespace {
// Struct_140d659a0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d659a0_a2 {
    unsigned char _pad_0[0xD0];
    void* unkD0;  // D0
    unsigned char _pad_D8[0x260];
    void* unk338;  // 338
};
static_assert(sizeof(Struct_140d659a0_a2) == 0x340, "Struct_140d659a0_a2 layout");
}

extern "C" char* GFxCharacterHandle_ResolveCharacter(void* p, void* q);  // 140d37030
extern "C" void** GASObjectInterface_ToSprite_14810(void** self);  // 140d14810
extern "C" void GFxCharacterHandle_dtor(char* p);  // 140d30920
extern "C" long long GFxASCharacter_CreateCharacterHandle(long long* p);  // 140d31c90
extern "C" void GArrayData_Resize_657b0(void* a, void* b, unsigned long long n);  // 140d657b0
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" void GArrayBase_GArrayData_GPtr_GAllocatorLH_GArrayDefaultPolicy_RemoveAt(void* arr, long long idx);  // 140d64e40
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void sub_140d659a0(GFxSprite* self, GFxSprite* phitArea) {
    GFxCharacterHandle* hitAreaHandle = self->pHitAreaHandle;
    if (hitAreaHandle) {
        Struct_140d659a0_v5* character = (Struct_140d659a0_v5*)GFxCharacterHandle_ResolveCharacter(hitAreaHandle, self->pRoot);
        if (character) {
            Struct_140d659a0_v6* oldHitArea = (Struct_140d659a0_v6*)GASObjectInterface_ToSprite_14810((void**)&character->objectInterface);
            if (oldHitArea)
                oldHitArea->unk338 = 0;
        }
    }
    GFxMovieRoot* root = self->pRoot;
    int index;
    if (self->pHitAreaHandle && (root->SpritesWithHitArea_Size != 0)) {
        unsigned long long unk2608 = root->SpritesWithHitArea_Size;
        char* spritesWithHitArea = (char*)root->SpritesWithHitArea;
        unsigned long long searchIndex = 0;
        index = 0;
        for (;;) {
            if (((char**)spritesWithHitArea)[searchIndex] == (char*)self)
                break;
            searchIndex = (unsigned int)++index;
            if ((unsigned long long)(unsigned int)index >= unk2608) {
                index = -1;
                break;
            }
        }
    } else {
        index = -1;
    }
    if (phitArea) {
        int* characterHandle = (int*)(phitArea->pNameHandle);
        if (!characterHandle)
            characterHandle = (int*)GFxASCharacter_CreateCharacterHandle((long long*)phitArea);
        if (characterHandle)
            ++*characterHandle;
        char* reloadedHitAreaHandle = (char*)self->pHitAreaHandle;
        if (reloadedHitAreaHandle) {
            if (--*(int*)reloadedHitAreaHandle <= 0) {
                GFxCharacterHandle_dtor(reloadedHitAreaHandle);
                char* g = (char*)GMemory_pGlobalHeap;
                ((GMemoryHeap*)g)->vtbl->Free((GMemoryHeap*)g, reloadedHitAreaHandle);
            }
        }
        *(void**)&self->pHitAreaHandle = characterHandle;
        if (index == -1) {
            GFxMovieRoot* reloadedRoot = self->pRoot;
            ++self->RefCount;
            GArrayData_Resize_657b0(&reloadedRoot->SpritesWithHitArea, &reloadedRoot->SpritesWithHitArea, reloadedRoot->SpritesWithHitArea_Size + 1);
            char* arrayEnd = (char*)&((unsigned long long*)reloadedRoot->SpritesWithHitArea)[reloadedRoot->SpritesWithHitArea_Size];
            ++self->RefCount;
            *(char**)(arrayEnd - 8) = (char*)self;
            GRefCountNTSImpl_Release(self);
        }
        phitArea->pHitAreaHolder = self;
    } else {
        char* reloadedHitAreaHandle = (char*)self->pHitAreaHandle;
        if (reloadedHitAreaHandle) {
            if (--*(int*)reloadedHitAreaHandle <= 0) {
                GFxCharacterHandle_dtor(reloadedHitAreaHandle);
                char* g = (char*)GMemory_pGlobalHeap;
                ((GMemoryHeap*)g)->vtbl->Free((GMemoryHeap*)g, reloadedHitAreaHandle);
            }
        }
        self->pHitAreaHandle = 0;
        if (index > -1)
            GArrayBase_GArrayData_GPtr_GAllocatorLH_GArrayDefaultPolicy_RemoveAt(&self->pRoot->SpritesWithHitArea, index);
    }
}
