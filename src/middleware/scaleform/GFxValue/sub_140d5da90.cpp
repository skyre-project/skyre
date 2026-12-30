// name: GFxSprite::Display  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.722, 8 matched callees agree; declared void GFxSprite::Display(GFxDisplayContext &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d5da90: Scaleform display-object draw step (a1 = display node, a2 = render context S).
// Saves S->+0xb8, runs the cached-child / cxform / matrix pushes, optional mask (+0xf8) handling, then restores.
#include "types/GFxRenderConfig.h"
#include "types/GFxDisplayContext.h"
#include "types/GFxASCharacter__CharFilterDesc.h"
#include "types/Struct_140d66970.h"
#include "types/GFxSprite.h"
#include <windows.h>
#include <stdint.h>
#include <intrin.h>
#include "types/GFxMovieDefImpl.h"
#include "types/GFxMovieRoot.h"

namespace {
// Struct_140d5da90_x10: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d5da90_x10 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
}

namespace {
// Struct_140d5da90_v10_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d5da90_v10_2 {
    unsigned char _pad_0[0x30];
    unsigned long long frameRectHigh;  // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_140d5da90_v10_2) == 0x38, "Struct_140d5da90_v10_2 layout");
}

namespace {
// Struct_140d5da90_v19: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d5da90_v19 {
    unsigned long long topLeft;           // 00  src: GUESS (medium)
    unsigned long long bottomRight;           // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d5da90_v19) == 0x10, "Struct_140d5da90_v19 layout");
}

namespace {
// Struct_140d5da90_rc: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d5da90_rc {
    void* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140d5da90_rc) == 0x10, "Struct_140d5da90_rc layout");
}

namespace {
// Struct_140d5da90_v10: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d5da90_v10 {
    unsigned char _pad_0[0x18];
    unsigned char unk18;  // 18
    unsigned char _pad_19[0x7];
    void* unk20;                        // 20
    unsigned long long unk28;           // 28
    unsigned long long unk30;           // 30
    int unk38;                          // 38
    int unk3C;                          // 3C
    unsigned char unk40[0x8];           // 40  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d5da90_v10) == 0x48, "Struct_140d5da90_v10 layout");
}

extern "C" char* GRenderer_Cxform_ctor(char* a);  // 140d6dcf0
extern "C" void GFxMatrix2D_SetIdentity(void* p);  // 140d03aa0
extern "C" void NiMatrix4_SetIdentity(void* p);  // 140d02350
extern "C" GFxMovieRoot* GFxSprite_SetMask(GFxSprite* self, char* ch);  // 140d66070
extern "C" void GFxDisplayContext_PreDrawMask(GFxDisplayContext* self, void* pmask, void* pmatrix, void* pmatrix3D);  // 140df0d80
extern "C" void GFxDisplayContext_PushAndDrawMask(void* displayContext, void* pmask);  // 140df0e00
extern "C" void GFxDisplayContext_PreDisplay(GFxDisplayContext* self, void* oldXform, void* pchar, void* pmatrix, void* pmatrix3D, void* pcxform);  // 140df0aa0
extern "C" void sub_140deffa0(GFxDisplayContext* a1, void* a2, void* a3, void* a4, void* a5, int a6, int a7);
extern "C" unsigned char GFxDisplayContext_BeginFilters(void* a1, void* state, void* a3, void* a4);  // 140defa40
extern "C" int GFxCharacter_GetActiveBlendMode(void* a1);  // 140d33620
extern "C" char GFxDrawingContext_Display(void* self, void* a2, void* a3, void* a4, int a5, unsigned char a6);  // 140e06f20
extern "C" void GFxDisplayList_Display(void* displayList, GFxDisplayContext* displayCtx);  // 140d3a7d0
extern "C" void GFxDisplayContext_EndFilters(GFxDisplayContext* displayContext, void* state, void* a3, void* a4, unsigned char isFinal);  // 140df00a0
extern "C" long long GFxDisplayContext_PostDisplay(GFxDisplayContext* displayContext, void* transformState);  // 140df09f0
extern "C" long long GFxDisplayContext_PopMask(GFxDisplayContext* self);  // 140df09b0

namespace {
typedef unsigned char (*PFN_b)(void*);
typedef unsigned char (*PFN_b2)(void*, void*);
typedef void (*PFN_v)(void*);
typedef void (*PFN_v2)(void*, void*);

inline void* vf(void* obj, unsigned off) {
    return *(void**)(*(char**)obj + off);
}

struct Saved {
    unsigned long long q[5];
    unsigned char b;
};

// one stack object (0x38 bytes) handed to sub_140defa40 / sub_140df00a0; +0x30 is a refcounted ptr
struct MaskState {
    unsigned char b0;
    unsigned pad1;  // +4 (dword)
    unsigned long long q8;
    unsigned char x10[16];
    unsigned char gap[16];
    long long* ref;
};
}  // namespace

extern "C" char sub_140d5da90(GFxSprite* self, GFxDisplayContext* context) {
    unsigned unkE8 = self->stateFlags;
    if ((unkE8 & 3) != 1 && !(unkE8 & 0x8000)) return unkE8 & 3;

    Saved oldXform;
    oldXform.q[0] = (unsigned long long)(void*)context->pParentCxform;
    oldXform.q[1] = (unsigned long long)(void*)context->pParentMatrix;
    oldXform.q[2] = (unsigned long long)(void*)context->pParentMatrix3D;
    oldXform.q[3] = (int64_t)context->pPerspectiveMatrix3D;
    oldXform.q[4] = (int64_t)context->pViewMatrix3D;
    oldXform.b = context->Is3D;

    long long unkB8 = (int64_t)context->pResourceBinding;
    *(int64_t*)&context->pResourceBinding = (long long)self->pDefImpl->pBindData + 0x30;

    alignas(16) char pcxform[0x20];
    alignas(16) char pmatrix[0x18];
    alignas(16) char pmatrix3D[0x40];
    GRenderer_Cxform_ctor(pcxform);
    GFxMatrix2D_SetIdentity(pmatrix);
    NiMatrix4_SetIdentity(pmatrix3D);

    unsigned char masksPushed = 0;
    GFxSprite* pmask;
    if (!self->pMaskCharacter || ((PFN_b)vf(self, 0x168))(self))
        pmask = 0;
    else
        pmask = self->pMaskCharacter;

    unsigned char viewportCulled = 0;
    if (pmask) {
        if (!((PFN_b)vf(pmask, 0x168))(pmask) || ((*(char*)&pmask->Flags >> 4) & 1)) {
            GFxSprite_SetMask(self, 0);
        } else {
            GFxDisplayContext_PreDrawMask(context, pmask, pmatrix, pmatrix3D);
            GFxDisplayContext_PushAndDrawMask(context, pmask);
            viewportCulled = 1;
        }
    }
    GFxDisplayContext_PreDisplay(context, &oldXform, self, pmatrix, pmatrix3D, pcxform);

    GFxASCharacter__CharFilterDesc* filters = self->pFilters;
    unsigned char filtersBegun = 0;
    MaskState oldFilters;
    oldFilters.b0 = 0;
    oldFilters.ref = 0;
    oldFilters.q8 = 0;
    oldFilters.pad1 = 0;
    *(unsigned long long*)&oldFilters.x10[0] = 0;
    ((Struct_140d5da90_x10*)oldFilters.x10)->unk08 = 0;

    bool full = true;
    if (filters && filters->HasFilters) {
        void* prePassResult = filters->PrePassResult;
        if (prePassResult) {
            alignas(16) char frameRect[16];
            ((Struct_140d5da90_v19*)frameRect)->topLeft = (*(unsigned long long*)&filters->FrameRect);
            ((Struct_140d5da90_v19*)frameRect)->bottomRight = (((Struct_140d5da90_v10_2*)filters)->frameRectHigh);
            sub_140deffa0(context, self, &(*(unsigned char(*)[8])(&filters->MainPassFilters)), prePassResult, frameRect, filters->Width, filters->Height);
            full = false;
        } else {
            filtersBegun = GFxDisplayContext_BeginFilters(context, &oldFilters, self, filters);
        }
    }
    if (full) {
        if (self->pDrawingAPI) {
            int activeBlendMode = GFxCharacter_GetActiveBlendMode(self);
            GFxDrawingContext_Display(self->pDrawingAPI, context, (void*)context->pParentMatrix, pcxform, activeBlendMode, self->ClipDepth != 0);
        }
        Struct_140d66970* userData = (Struct_140d66970*)self->pUserData;
        if (userData) {
            void* o = (void*)((GFxRenderConfig*)((void*)context->pRenderConfig))->pRenderer;
            masksPushed = ((PFN_b2)vf(o, 0x98))(o, &userData->unk50);
        }
        GFxDisplayList_Display(&self->DisplayList_DisplayObjectArray, context);
        if (masksPushed) {
            void* o = (void*)((GFxRenderConfig*)((void*)context->pRenderConfig))->pRenderer;
            ((PFN_v)vf(o, 0xA0))(o);
        }
        if (filtersBegun) GFxDisplayContext_EndFilters(context, &oldFilters, self, filters, 0);
    }

    *(int64_t*)&context->pResourceBinding = unkB8;
    GFxDisplayContext_PostDisplay(context, &oldXform);
    char r = ((PFN_b)vf(self, 0x228))(self);
    if (viewportCulled) r = GFxDisplayContext_PopMask(context);
    Struct_140d5da90_rc* rc = (Struct_140d5da90_rc*)oldFilters.ref;
    if (rc) {
        int old = _InterlockedExchangeAdd((volatile long*)&rc->refCount, -1);
        r = old;
        if (old == 1) {
            if (rc) r = ((long long (*)(void*, int))((void**)rc->unk00)[0])(rc, 1);
        }
    }
    return r;
}
