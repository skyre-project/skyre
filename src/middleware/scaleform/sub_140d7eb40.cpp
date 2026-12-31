// name: GFxMovieDefImpl::CreateInstance  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.842, 2 matched callees agree; declared GFxMovieView * GFxMovieDefImpl::CreateInstance(GFxMovieDef::MemoryContext *,bool))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d7eb40: build/initialise a 0x2bf0-sized object via vtable factory; returns it or null.
#include "types/GMemoryHeap.h"
#include "types/GFxMovieDefImpl__BindTaskData.h"
#include "types/GFxMovieRoot__MemoryContextImpl.h"
#include "types/GFxMovieRoot.h"
#include "types/GFxMovieDefImpl.h"
#include "types/GFxSprite.h"

extern "C" GFxMovieRoot* sub_140d7eb40(GFxMovieDefImpl* self, GFxMovieRoot__MemoryContextImpl* memContext, bool initFirstFrame);
extern "C" GFxMovieRoot* GFxMovieRoot_ctor(void* a, GFxMovieRoot__MemoryContextImpl* b);  // 140d3e830
extern "C" GFxSprite* GFxSprite_ctor(void* a, void* b, void* c, GFxMovieRoot* d, void* e, unsigned* f, bool g);  // 140d5a340
extern "C" void GFxSprite_SetLevel(void* a, int b);  // 140d65cc0
extern "C" void GFxMovieRoot_SetLevelMovie(void* a, int b, void* c);  // 140d52090
extern "C" void sub_140d4fb10(GFxMovieRoot* a);
extern "C" void GFxAmpViewStats_SetMovieDef(void* a, void* b);  // 140deb9d0
extern "C" void GRefCountNTSImpl_Release(void* a);  // 140cf3270

extern "C" GFxMovieRoot* sub_140d7eb40(GFxMovieDefImpl* self, GFxMovieRoot__MemoryContextImpl* memContext /* src: GUESS (medium) */, bool initFirstFrame) {
    void* obj = memContext->Heap;
    void* rootMemory = (*(void* (**)(void*, unsigned, int))(*(char**)obj + 0x50))(obj, 0x2bf0, 0);
    if (!rootMemory)
        return 0;
    GFxMovieRoot* movieRoot = GFxMovieRoot_ctor(rootMemory, memContext);
    if (!movieRoot)
        return 0;
    GMemoryHeap* o38 = (GMemoryHeap*)movieRoot->pHeap;
    void* spriteMemory = o38->vtbl->Alloc_A(o38, 0x350, 0);
    if (spriteMemory) {
        void* p = self->pBindData->pDataDef;
        unsigned id = 0x40000;
        GFxSprite* sprite = GFxSprite_ctor(spriteMemory, p, self, movieRoot, 0, &id, false);
        if (sprite) {
            GFxSprite_SetLevel(sprite, 0);
            GFxMovieRoot_SetLevelMovie(movieRoot, 0, sprite);
            sub_140d4fb10(movieRoot);
            void* advanceStats = movieRoot->AdvanceStats;
            if (advanceStats) {
                void* movieDef = ((void* (*)(void*))(*(const GFxMovieRoot_vtbl**)movieRoot)->vf1)(movieRoot);
                GFxAmpViewStats_SetMovieDef(advanceStats, movieDef);
            }
            if (initFirstFrame)
                // retail +0xf2..+0xfe: xmm1 = 0.0f, r8d = 0 (rdx unset): vfn 0x128(this, float, unsigned)
                ((void (*)(void*, float, unsigned))(*(const GFxMovieRoot_vtbl**)movieRoot)->vf25)(movieRoot, 0.0f, 0);
            GRefCountNTSImpl_Release(sprite);
            return movieRoot;
        }
    }
    ((void (*)(void*))(*(const GFxMovieRoot_vtbl**)movieRoot)->vf45)(movieRoot);
    return 0;
}
