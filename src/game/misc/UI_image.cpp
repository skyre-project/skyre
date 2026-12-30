// UI_image: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/UI_image.h
#include "polymorphic_object.h"
#include "types/UIImageTextureSlot.h"
#include "types/UI_image.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1415f5af0_ref: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415f5af0_ref {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415f5af0_ref) == 0xC, "Struct_1415f5af0_ref layout");
}
extern "C" char* GRenderer_Cxform_ctor(void* a);  // 140d6dcf0
extern "C" unsigned long long PushMenuViewport(void*);  // 1415d3280
extern "C" void BeginMenuDisplay();  // 1415d3460
extern "C" void PopMenuViewport();  // 1415d3220
extern "C" void DrawFrameImageIn(void*, const void*, float, float, float, float);  // 1415d5470
extern "C" void DrawFrameImageIn_four_borders(void*, const void*, float, float, float, float, float, float, float, float);  // 1415d53c0
extern "C" void* DAT_14369ae18;
extern "C" char DAT_141b5c180[];
extern "C" char DAT_1420cce50[];
namespace {
struct V8 {
    float f0;
    unsigned z0;
    float f1;
    unsigned z1;
    float f2;
    unsigned z2;
    float f3;
    unsigned z3;
};
struct Blk {
    __m128 v[2];
    unsigned v16;
};
struct RefHold {
    char* p;
    __forceinline ~RefHold() {
        if (p && _InterlockedExchangeAdd((volatile long*)(p + 8), -1) == 1)
            ((PolymorphicObject*)p)->DeletingDtor(1);
    }
};
}

// sub_1415f5af0  name: UpdateTransformAndSubmit  // src: GUESS (confidence: low) (guards on self+0xB0 and self[8], builds a transform from self+0x9C..0xA8, then makes vtable calls on)
// sub_1415f5af0: guarded transform update; dispatches via global vtable and releases a refcounted holder.
void UI_image::sub_1415f5af0() {
    SKD_FN(1415f5af0);
    if (this->picture && this->visible) {
        PushMenuViewport((void*)this->viewport);  // QueueDeferredRequest
        BeginMenuDisplay();  // BeginDrawRecord
        V8 xform;  // src: GUESS (medium) transform block filled below
        GRenderer_Cxform_ctor(&xform);
        xform.f0 = this->red;
        xform.f1 = this->green;
        xform.f2 = this->blue;
        xform.f3 = this->alpha;
        xform.z0 = 0;
        xform.z1 = 0;
        xform.z2 = 0;
        xform.z3 = 0;
        (*(void (**)(void*, void*))(*(char**)g_pGRenderer + 0x80))(g_pGRenderer, &xform);
        UIImageTextureSlot* holder = this->picture;  // src: GUESS (medium) object at +0xB0
        if (this->isFrame) {
            float offsetY = this->leftBorder;  // src: GUESS (low) second-axis offset
            float offsetX = this->leftBorderInPicture;  // src: GUESS (low) first-axis offset
            if (this->hasEqualBorders) {
                DrawFrameImageIn(holder, &this->left, offsetX, offsetY, this->topBorderInPicture, this->topBorder);
            } else {
                DrawFrameImageIn_four_borders(holder, &this->left, offsetX, offsetY,
                                              this->topBorderInPicture, this->topBorder,
                                              this->rightBorderInPicture, this->rightBorder,
                                              this->bottomBorderInPicture, this->bottomBorder);
            }
        } else {
            Blk blk;  // src: GUESS (medium) parameter block for the vtable call
            blk.v[0] = _mm_loadu_ps(&this->left);
            blk.v[1] = _mm_load_ps((float*)kVec4_0_0_1_1);
            blk.v16 = 0xFFFFFFFFu;
            Struct_1415f5af0_ref* ref = (Struct_1415f5af0_ref*)holder->texture;  // src: GUESS (medium) refcounted object
            if (ref) {
                _InterlockedExchangeAdd((volatile long*)&ref->refCount, 1);  // hold a ref for the call
                ref = (Struct_1415f5af0_ref*)holder->texture;
            }
            {
                RefHold guard = {(char*)ref};  // src: GUESS (medium) releases the extra ref on scope exit
                (*(void (**)(void*, void*, int, int, int, void*, const void*, long long))(*(char**)g_pGRenderer + 0x130))(g_pGRenderer, &blk, 1, 0, 1, ref, g_MapMenu_GetVisibleRect_vector, 0);
            }
        }
        PopMenuViewport();  // ProcessPendingOperations
    }
}
