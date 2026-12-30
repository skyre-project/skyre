// name: GFxMovieRoot::Display  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.200, 3 matched callees agree; declared void GFxMovieRoot::Display(void))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d45c50: Scaleform display pass -- if some child (+0x40 list, stride 0x10, obj at +8) reports vfunc+0x20 true,
// build the render-context object S (sub_140def7d0), BeginDisplay-style vfunc +0x60, make the two default 4x4 matrices
// (+0x108 / +0x100) if missing, run vfunc +0xe8 over the child list and the secondary list (+0x25e8), end display.
#include "types/GFxDisplayContext.h"
#include "types/GFxStateBagImpl.h"
#include "types/Struct_140d460c0.h"
#include "types/GFxMovieRoot.h"
#include <windows.h>
#include <stdint.h>
#include <string.h>

namespace {
// Struct_140d45c50_unk40_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d45c50_unk40_el {
    unsigned char _pad_0[0x8];
    char* movieSprite;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d45c50_unk40_el) == 0x10, "Struct_140d45c50_unk40_el layout");
}

namespace {
// Struct_140d45c50_unk28: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d45c50_unk28 {
    unsigned char _pad_0[0x30];
    long long unk30;  // 30
};
static_assert(sizeof(Struct_140d45c50_unk28) == 0x38, "Struct_140d45c50_unk28 layout");
}

namespace {
// Struct_140d45c50_unk68: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d45c50_unk68 {
    unsigned char _pad_0[0x18];
    char* renderer;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d45c50_unk68) == 0x20, "Struct_140d45c50_unk68 layout");
}

namespace {
// Struct_140d45c50_rt: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d45c50_rt {
    unsigned char _pad_0[0x28];
    Struct_140d45c50_unk28* unk28;  // 28
    unsigned char _pad_30[0x8];
    long long unk38;  // 38
};
static_assert(sizeof(Struct_140d45c50_rt) == 0x40, "Struct_140d45c50_rt layout");
}

namespace {
// Struct_140d45c50_v27: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d45c50_v27 {
    unsigned char _pad_0[0x30];
    void* parent;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d45c50_v27) == 0x38, "Struct_140d45c50_v27 layout");
}

extern "C" void* GFxDisplayContext_ctor_ef7d0(void* self, __int64 pstate, __int64 plib, __int64 pbinding, float pixelScale, void* viewportMatrix, void* pstat, unsigned char isprepass);  // 140def7d0
extern "C" long RefCountImpl_AddRef(char* self);  // 140cf31e0
extern "C" void RefCountImpl_Release(void* p);  // 140cf3250
extern "C" void GFxCharacter_GetWorldMatrix_35960(char* self, unsigned* out);  // 140d35960
extern "C" char* GRenderer_Cxform_ctor(char* a);  // 140d6dcf0
extern "C" long long GFxCharacter_GetWorldCxform(char* self, void* dest);  // 140d357c0
extern "C" void GFxCharacter_GetWorldMatrix3D(void* a1, void* product);  // 140d35810
extern "C" unsigned long long GFxMeshCacheManager_EndDisplay(void* self);  // 140df1d00
extern "C" long long GFxDisplayContext_dtor(void* self);  // 140def990
extern "C" void NiMatrix4_SetIdentity(void* p);  // 140d02350
extern "C" void GFxMatrix2D_SetIdentity(void* p);  // 140d03aa0
extern "C" void GFxMovieRoot_DisplayFocusRect(GFxMovieRoot* self, GFxDisplayContext* ctx);  // 140d460c0

namespace {
typedef unsigned char (*PFN_bool)(void*);
typedef void (*PFN_begin)(void*, void*, void*, float, float, float, float);
typedef void (*PFN_c0)(void*, void*, void*, void*, float, unsigned char);
typedef void (*PFN_set)(void*, void*);
typedef void (*PFN_noarg)(void*);
typedef void* (*PFN_alloc)(void*, unsigned, unsigned);

inline void* vf(void* obj, unsigned off) {
    return *(void**)(*(char**)obj + off);
}

// render-context object built by sub_140def7d0 (size >= 0xf4)
struct RenderCtx {
    void* vtbl;
    char b[0xF8];
};
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140d45c50(GFxMovieRoot* self) {
    if (!self->pLevel0Movie) return;

    unsigned long long index = 0;
    unsigned innerIndex = 0;
    if (self->MovieLevels_Size == 0) return;

    for (;;) {
        char* e = ((Struct_140d45c50_unk40_el*)self->MovieLevels)[innerIndex].movieSprite;
        if (((PFN_bool)vf(e, 0x20))(e)) break;
        ++innerIndex;
        if ((unsigned long long)innerIndex >= self->MovieLevels_Size) return;
    }

    RenderCtx S;
    GFxDisplayContext* S_ = (GFxDisplayContext*)&S;
    GFxStateBagImpl* shared = self->pStateBag;
    Struct_140d45c50_rt* rt = (Struct_140d45c50_rt*)self->pLevel0Def;
    GFxDisplayContext_ctor_ef7d0(S_, shared ? (__int64)&shared->unk10 : 0, rt->unk28->unk30,
                                 rt->unk38 + 0x30, self->PixelScale, &self->ViewportMatrix_M_, 0, 0);

    Struct_140d460c0* unk68 = (Struct_140d460c0*)(void*)S_->pRenderConfig;
    if (unk68 && unk68->renderer) {
        self->Flags |= 2u;
        char* unkA0 = (char*)(void*)S_->pLog;
        if (unkA0) {
            RefCountImpl_AddRef(unkA0);
            unkA0 = (char*)(void*)S_->pLog;
            unk68 = (Struct_140d460c0*)(void*)S_->pRenderConfig;
        }
        if (self->pCachedLog) {
            RefCountImpl_Release(self->pCachedLog);
            unkA0 = (char*)(void*)S_->pLog;
            unk68 = (Struct_140d460c0*)(void*)S_->pRenderConfig;
        }
        *(void**)&self->pCachedLog = unkA0;

        unsigned long long slot40;
        *(unsigned*)&slot40 = self->BackgroundColor;
        ((PFN_begin)vf(unk68->renderer, 0x60))(unk68->renderer, &slot40, &self->Viewport_BufferWidth, self->VisibleFrameRect,
                                            self->VisibleFrameRect_Right, self->VisibleFrameRect_Top, self->VisibleFrameRect_Bottom);

        char* unk18 = ((Struct_140d45c50_unk68*)(void*)S_->pRenderConfig)->renderer;
        if (!self->pViewMatrix3D || !self->pPerspectiveMatrix3D) {
            alignas(16) char m1[0x40];
            alignas(16) char m2[0x40];
            NiMatrix4_SetIdentity(m1);
            NiMatrix4_SetIdentity(m2);
            ((PFN_c0)vf(unk18, 0xC0))(unk18, &self->VisibleFrameRect, m1, m2, self->PerspFOV, 0);
            if (!self->pViewMatrix3D) {
                void* al = self->pHeap;
                char* p = (char*)((PFN_alloc)vf(al, 0x50))(al, 0x40, 0);
                if (p) NiMatrix4_SetIdentity(p);
                *(void**)&self->pViewMatrix3D = p;
                memcpy(p, m1, 0x40);
            }
            if (!self->pPerspectiveMatrix3D) {
                void* al = self->pHeap;
                char* p = (char*)((PFN_alloc)vf(al, 0x50))(al, 0x40, 0);
                if (p) NiMatrix4_SetIdentity(p);
                *(void**)&self->pPerspectiveMatrix3D = p;
                memcpy(p, m2, 0x40);
            }
        }
        *(int64_t*)&S_->pViewMatrix3D = (long long)self->pViewMatrix3D;
        ((PFN_set)vf(unk18, 0xB0))(unk18, self->pViewMatrix3D);
        self->ScreenToWorld_MatView = (long long)self->pViewMatrix3D;
        *(int64_t*)&S_->pPerspectiveMatrix3D = (long long)self->pPerspectiveMatrix3D;
        ((PFN_set)vf(unk18, 0xA8))(unk18, self->pPerspectiveMatrix3D);
        self->ScreenToWorld_MatProj = (long long)self->pPerspectiveMatrix3D;

        unsigned levelIndex = 0;
        if (self->MovieLevels_Size) {
            do {
                char* e = ((Struct_140d45c50_unk40_el*)self->MovieLevels)[levelIndex].movieSprite;
                ((PFN_set)vf(e, 0xE8))(e, S_);
                ++levelIndex;
            } while ((unsigned long long)levelIndex < self->MovieLevels_Size);
        }

        unsigned long long unk25F0 = self->TopmostLevelCharacters_Size;
        void* s0 = (void*)S_->pParentCxform;
        void* s1 = (void*)S_->pParentMatrix;
        void* s2 = (void*)S_->pParentMatrix3D;
        if (unk25F0) {
            do {
                Struct_140d45c50_v27* topmostCharacter = (Struct_140d45c50_v27*)((char**)self->TopmostLevelCharacters)[index];
                alignas(16) char buffer[0x40];
                alignas(16) char childMatrix[0x40];
                alignas(16) char matrix[0x20];
                GFxMatrix2D_SetIdentity(matrix);
                GFxCharacter_GetWorldMatrix_35960((char*)topmostCharacter->parent, (unsigned*)matrix);
                GRenderer_Cxform_ctor(buffer);
                GFxCharacter_GetWorldCxform((char*)topmostCharacter->parent, buffer);
                NiMatrix4_SetIdentity(childMatrix);
                GFxCharacter_GetWorldMatrix3D(topmostCharacter->parent, childMatrix);
                *(void**)&S_->pParentMatrix3D = childMatrix;
                *(void**)&S_->pParentMatrix = matrix;
                *(void**)&S_->pParentCxform = buffer;
                ((PFN_set)vf(topmostCharacter, 0xE8))(topmostCharacter, S_);
                ++index;
            } while (index < unk25F0);
        }
        *(void**)&S_->pParentMatrix = s1;
        *(void**)&S_->pParentCxform = s0;
        *(void**)&S_->pParentMatrix3D = s2;
        GFxMovieRoot_DisplayFocusRect(self, S_);
        {
            char* o = ((Struct_140d45c50_unk68*)(void*)S_->pRenderConfig)->renderer;
            ((PFN_noarg)vf(o, 0x68))(o);
        }
        GFxMeshCacheManager_EndDisplay((void*)S_->pMeshCacheManager);
        self->Flags &= ~2u;
    }
    GFxDisplayContext_dtor(S_);
}
