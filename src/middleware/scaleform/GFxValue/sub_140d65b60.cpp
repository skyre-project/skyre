// name: GFxSprite::SetIMECandidateListFont  // src: SCALEFORM_SDK (same string literals 0.754, 3 matched callees agree; declared void GFxSprite::SetIMECandidateListFont(GFxFontResource *))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d65b60: IME candidate-list font setup (flag-bit-6 branch, allocate/init record, attach, release).
#include "types/GFxFontResource.h"
#include "types/GMemoryHeap.h"
#include "types/GFxMovieDefRootNode.h"
#include "types/GFxSprite.h"
#include "types/GFxFontHandle.h"
#include "types/GFxMovieRoot.h"
#include "global_names.h"

namespace {
// Struct_140d65b60_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d65b60_v5 {
    unsigned char _pad_0[0x1C];
    unsigned int matchFontFlags;  // 1C  src: GUESS (low)
};
static_assert(sizeof(Struct_140d65b60_v5) == 0x20, "Struct_140d65b60_v5 layout");
}

namespace {
// Struct_140d65b60_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d65b60_v7 {
    unsigned char _pad_0[0x48];
    void* pdefImpl;  // 48  src: GUESS (low)
};
static_assert(sizeof(Struct_140d65b60_v7) == 0x50, "Struct_140d65b60_v7 layout");
}

extern "C" void GFxFontHandle_Release(int* self);  // 140d4fb80
extern "C" void* GFxFontHandle_ctor(unsigned* t, void* fontManager, char* p3, void* str, unsigned p5, char* p6);  // 140d5a280
extern "C" long long GFxFontManager_CreateFontHandle(void* a1, const char* s, unsigned a3, char split, void* a5);  // 140dfb120
extern "C" void GFxFontManager_SetIMECandidateFont(void* self, void* newRef);  // 140dfc530
extern "C" char DAT_141a2c350[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140d65b60(GFxSprite* self, GFxFontResource* pfont) {
    if (self->Level != 0x270f) return;
    GFxMovieDefRootNode* rootNode = self->pRootNode;
    if (!rootNode) return;
    if (!(void*)rootNode->pFontManager) return;

    Struct_140d65b60_v5* unk18 = (Struct_140d65b60_v5*)pfont->pFont;
    unsigned matchFontFlags = unk18->matchFontFlags;
    void* fontHandle = 0;

    if ((matchFontFlags >> 6) & 1) {
        long long pfontName = (*(long long (**)(char*))(*(char**)unk18 + 0x78))((char*)unk18);
        GFxFontHandle* object = (GFxFontHandle*)GFxFontManager_CreateFontHandle(self->pRootNode->pFontManager, (const char*)pfontName, matchFontFlags, 0, 0);
        if (!object) return;
        char* obj = (char*)self->pRoot->pHeap;
        void* fontHandleCopy = ((GMemoryHeap*)obj)->vtbl->Alloc_A((GMemoryHeap*)obj, 0x40, 0);
        if (fontHandleCopy)
            fontHandle = GFxFontHandle_ctor((unsigned*)fontHandleCopy, 0, (char*)object->pFont, str_IMECandidateListFont, 0, (char*)(*(uint64_t*)&object->pSourceMovieDef));
        GFxFontHandle_Release((int*)object);
    } else {
        Struct_140d65b60_v7* unk28 = (Struct_140d65b60_v7*)pfont->pBinding;
        void* pdefImpl = 0;
        if (unk28) pdefImpl = unk28->pdefImpl;
        char* obj = (char*)self->pRoot->pHeap;
        void* handleMemory = ((GMemoryHeap*)obj)->vtbl->Alloc_A((GMemoryHeap*)obj, 0x40, 0);
        if (handleMemory)
            fontHandle = GFxFontHandle_ctor((unsigned*)handleMemory, 0, (char*)pfont, str_IMECandidateListFont, 0, (char*)pdefImpl);
    }

    if (fontHandle) {
        GFxFontManager_SetIMECandidateFont(self->pRootNode->pFontManager, fontHandle);
        GFxFontHandle_Release((int*)fontHandle);
    }
}
