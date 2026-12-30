// name: GFxDrawTextImpl::Display  // src: SCALEFORM_SDK (same string literals 0.634, 2 matched callees agree; declared void GFxDrawTextImpl::Display(void))
#include "types/Struct_14117f660.h"
#include "types/GFxDrawTextImpl.h"
#include <stdint.h>
#include <xmmintrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_141181790_unk18: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141181790_unk18 {
    unsigned char _pad_0[0x98];
    char* renderConfig;  // 98  src: GUESS (low)
};
}

namespace {
// Struct_141181790_x98: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141181790_x98 {
    unsigned char _pad_0[0x18];
    char* renderer;  // 18  src: GUESS (medium)
};
}

namespace {
// Struct_141181790_filter: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141181790_filter {
    unsigned char _pad_0[0x50];
    unsigned char filterParams[0x8];  // 50  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141181790_filter) == 0x58, "Struct_141181790_filter layout");
}

namespace {
// Struct_141181790_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141181790_unk00 {
    unsigned char _pad_0[0x10];
    unsigned char stateBag[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141181790_unk00) == 0x18, "Struct_141181790_unk00 layout");
}

namespace {
// Struct_141181790_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141181790_self {
    unsigned char _pad_0[0x20];
    unsigned char matrix[0x20];          // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char viewRect[0x3B];          // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char borderAlpha;                // 7B  src: GUESS (medium)
    unsigned char _pad_7C[0x3];
    unsigned char backgroundAlpha;  // 7F  src: GUESS (medium)
};
static_assert(sizeof(Struct_141181790_self) == 0x80, "Struct_141181790_self layout");
}

namespace {
// Struct_141181790_unk98: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141181790_unk98 {
    unsigned char _pad_0[0x18];
    char* renderer;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_141181790_unk98) == 0x20, "Struct_141181790_unk98 layout");
}

namespace {
// Struct_141181790_mgr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141181790_mgr {
    unsigned char _pad_0[0x10];
    unsigned char stateBag[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char* impl;                        // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_141181790_mgr) == 0x20, "Struct_141181790_mgr layout");
}

namespace {
// Struct_141181790_rc: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141181790_rc {
    unsigned char _pad_0[0x18];
    void* renderer;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_141181790_rc) == 0x20, "Struct_141181790_rc layout");
}

namespace {
// Struct_141181790_mgr2_unk18: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_141181790_mgr2::unk18; class not known)
struct Struct_141181790_mgr2_unk18 {
    unsigned char _pad_0[0x30];
    unsigned char unk30[0x68];          // 30  src: SHAPE (embedded object: address only)
    Struct_141181790_unk98* unk98;      // 98
};
static_assert(sizeof(Struct_141181790_mgr2_unk18) == 0xA0, "Struct_141181790_mgr2_unk18 layout");
}

namespace {
// Struct_141181790_mgr2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141181790_mgr2 {
    unsigned char _pad_0[0x18];
    Struct_141181790_mgr2_unk18* impl;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_141181790_mgr2) == 0x20, "Struct_141181790_mgr2 layout");
}
extern "C" void RefCountImpl_Release(void* p);  // 140cf3250
namespace {
struct RefObj;

struct Matrix2F {
    float m[6];
};

struct RectF {
    float x1, y1, x2, y2;
};

struct Cxform {
    __m128 rows[4];
};
}
extern "C" long long NiMatrix4_SetIdentity(char* matrix);  // 140d02350
extern "C" __int64 GFxLogBase_GFxLog_LogWarning(__int64 self, const char* format, ...);  // 140d816c0
extern "C" void** GFxMeshCacheManager_GetEventHandler(char* manager);  // 140df1d60
extern "C" void GFx_RecalculateRectToFit16Bit(void* matrix, void* bounds, void* a3);  // 140e33070
extern "C" char GFxTextDocView_Display(void* docView, void* a2, void* a3, void* a4, char nextFrame);  // 140e48d20
extern "C" long long GFxTextDocView_GetViewRect(long long self);  // 140e4df10
extern "C" char DAT_141a9cc48[];
extern "C" char DAT_1420cce10[];
struct Struct_140e0b610;

// sub_141181790: GFxDrawText::Display
extern "C" void sub_141181790(GFxDrawTextImpl* self) {
    Struct_141181790_mgr* mgr = (Struct_141181790_mgr*)self->drawTextManager;  // src: GUESS (medium) render manager held at unk10
    if (!mgr) {
        return;
    }

    Struct_14117f660* impl = (Struct_14117f660*)mgr->impl;  // src: GUESS (medium) manager implementation
    if ((impl->unk370 & 1) == 0) {
        // Display without BeginDisplay: report the error and bail out.
        char* logState = (char*)((Struct_141181790_unk00*)impl->unk00)->stateBag;  // src: GUESS (low)
        RefObj* log = (*(RefObj * (**)(void*, int))(*(char**)logState + 0x18))(logState, 4);  // src: GUESS (low)
        if (!log) {
            return;
        }
        GFxLogBase_GFxLog_LogWarning((__int64)log + 0x18, "GFxDrawText::Display is called w/o calling GFxDrawTextManager::BeginDisplay().\n");
        RefCountImpl_Release(log);
        return;
    }

    Struct_141181790_rc* rc = (Struct_141181790_rc*)impl->renderContext;  // src: GUESS (low)
    void** renderer = (void**)rc->renderer;  // src: GUESS (medium) draw renderer
    char* stateBag = (char*)&mgr->stateBag;  // src: GUESS (low)
    RefObj* texState = (*(RefObj * (**)(void*, int))(*(char**)stateBag + 0x18))(stateBag, 0x10);  // src: GUESS (low)
    if (texState) {
        void** target = GFxMeshCacheManager_GetEventHandler((char*)texState);  // src: GUESS (low)
        void* prevRenderer = target[3];  // src: GUESS (low)
        if (prevRenderer != renderer) {
            if (prevRenderer) {
                (*(void (**)(void*, void**))((char*)*renderer + 0x1A0))(renderer, target);
            }
            (*(void (**)(void*, void**))((char*)*renderer + 0x198))(renderer, target);
        }
    }

    Struct_141181790_mgr2* mgr2 = (Struct_141181790_mgr2*)self->drawTextManager;  // src: GUESS (medium) reloaded after calls
    Struct_14117f660* impl2 = (Struct_14117f660*)mgr2->impl;  // src: GUESS (medium)
    void* savedCx = impl2->unk40;  // src: GUESS (low) saved color transform
    char* rectPtr = (char*)((Struct_141181790_self*)self)->viewRect;  // src: GUESS (medium) bounds rect inside this

    if (((Struct_141181790_self*)self)->borderAlpha > 0 || ((Struct_141181790_self*)self)->backgroundAlpha > 0) {
        (*(void (**)(void*, void*))((char*)*renderer + 0x80))(renderer, rectPtr);

        Matrix2F mat;  // src: GUESS (medium) 2x3 text matrix
        *(__m128*)mat.m = _mm_loadu_ps((const float*)&self->matrix);
        mat.m[4] = (self->unk30);
        mat.m[5] = (self->unk34);

        RectF bounds;  // src: GUESS (medium) document bounds
        *(__m128*)&bounds = _mm_setzero_ps();

        long long docBounds = GFxTextDocView_GetViewRect((long long)self->docView);  // src: GUESS (low)
        GFx_RecalculateRectToFit16Bit(&mat, (void*)docBounds, &bounds);
        (*(void (**)(void*, void*))((char*)*renderer + 0x70))(renderer, &mat);

        Cxform cx;  // src: GUESS (medium) color transform
        NiMatrix4_SetIdentity((char*)&cx);
        const float* pCx = (const float*)(self->colorMatrix);  // src: GUESS (medium)
        if (pCx) {
            cx.rows[0] = _mm_loadu_ps(pCx);
            cx.rows[1] = _mm_loadu_ps(pCx + 4);
            cx.rows[2] = _mm_loadu_ps(pCx + 8);
            cx.rows[3] = _mm_loadu_ps(pCx + 12);
            (*(void (**)(void*, void*))((char*)*renderer + 0xB8))(renderer, &cx);
        }

        int16_t quad[8];  // src: GUESS (medium) quad vertices
        int16_t line[10];  // src: GUESS (medium) line vertices

        int16_t y2 = (int16_t)(int)bounds.y2;  // src: GUESS (medium)
        quad[5] = y2;
        quad[7] = y2;
        line[5] = y2;
        line[7] = y2;

        uint32_t color = (self->unk7C);  // src: GUESS (medium) fill color

        int16_t y1 = (int16_t)(int)bounds.y1;  // src: GUESS (medium)
        quad[1] = y1;
        quad[3] = y1;
        line[1] = y1;
        line[3] = y1;
        line[9] = y1;

        int16_t x2 = (int16_t)(int)bounds.x2;  // src: GUESS (medium)
        quad[2] = x2;
        quad[6] = x2;
        line[2] = x2;
        line[4] = x2;

        int16_t x1 = (int16_t)(int)bounds.x1;  // src: GUESS (medium)
        quad[0] = x1;
        quad[4] = x1;
        line[0] = x1;
        line[6] = x1;
        line[8] = x1;

        (*(void (**)(void*, uint32_t*))((char*)*renderer + 0x118))(renderer, &color);
        (*(void (**)(void*, void*, int, int, void*))((char*)*renderer + 0xD8))(renderer, quad, 4, 1, nullptr);
        (*(void (**)(void*, void*, int, int, void*))((char*)*renderer + 0xE0))(renderer, DAT_141a9cc48, 6, 1, nullptr);
        (*(void (**)(void*, int, int, int, int, int))((char*)*renderer + 0xF0))(renderer, 0, 0, 6, 0, 2);
        (*(void (**)(void*, void*, int, int, void*))((char*)*renderer + 0xD8))(renderer, nullptr, 0, 0, nullptr);
        (*(void (**)(void*, void*, int, int, void*))((char*)*renderer + 0xD8))(renderer, line, 5, 1, nullptr);

        color = (self->unk78);
        (*(void (**)(void*, uint32_t*))((char*)*renderer + 0x108))(renderer, &color);
        (*(void (**)(void*, int, int))((char*)*renderer + 0xF8))(renderer, 0, 4);
        (*(void (**)(void*, void*, int, int, void*))((char*)*renderer + 0xD8))(renderer, nullptr, 0, 0, nullptr);
        (*(void (**)(void*, void*, int, int, void*))((char*)*renderer + 0xE0))(renderer, nullptr, 0, 0, nullptr);

        mgr2 = (Struct_141181790_mgr2*)self->drawTextManager;
    }

    Struct_141181790_filter* filter = (Struct_141181790_filter*)(self->userRendererData);  // src: GUESS (medium) optional filter object
    bool pushedFilter;  // src: GUESS (medium) whether a filter was pushed
    if (filter) {
        char* r2 = mgr2->impl->unk98->renderer;  // src: GUESS (low)
        pushedFilter = (*(bool (**)(void*, void*))(*(char**)r2 + 0x98))(r2, &filter->filterParams);
        mgr2 = (Struct_141181790_mgr2*)self->drawTextManager;
    } else {
        pushedFilter = false;
    }

    GFxTextDocView_Display((self->docView), &mgr2->impl->unk30, &self->matrix, rectPtr, 0);

    if (pushedFilter) {
        // Pop the filter pushed above.
        char* r3 = ((Struct_141181790_x98*)(((Struct_141181790_unk18*)(((Struct_141181790_unk98*)self->drawTextManager)->renderer))->renderConfig))->renderer;  // src: GUESS (low)
        (*(void (**)(void*))(*(char**)r3 + 0xA0))(r3);
    }

    if (savedCx == (void*)g_GMatrix3D_MatrixInverse_vector) {
        savedCx = nullptr;
    }
    char* r4 = ((Struct_141181790_unk98*)impl2->renderContext)->renderer;  // src: GUESS (low)
    (*(void (**)(void*, void*))(*(char**)r4 + 0xB8))(r4, savedCx);

    if (texState) {
        RefCountImpl_Release(texState);
    }
}
