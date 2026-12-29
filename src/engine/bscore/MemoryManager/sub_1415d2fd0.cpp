// name: BSRenderer::SubmitDrawRecord  // src: GUESS (confidence: low) (draw record + renderer vtable slot 38)
// Submits a single draw record with a ref-counted resource to the renderer (+0x130).
#include "polymorphic_object.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" long long BeginMenuDisplay();  // 1415d3460
extern "C" int DAT_14369acb0;
extern "C" void* DAT_14369ae18;
extern "C" char DAT_1420cce50[];

namespace {
struct RefObj {
    void** vtbl;
    volatile long refCount;
};

struct RefGuard {
    RefObj* p;
    __forceinline ~RefGuard() {
        if (p) {
            if (_InterlockedExchangeAdd(&p->refCount, -1) == 1) {
                ((PolymorphicObject*)p)->DeletingDtor(1);
            }
        }
    }
};

struct DrawData {
    __m128 pos;
    float f1;
    float f2;
    float f3;
    float f4;
    unsigned int color;
    char pad[0x2C];
};
}  // namespace

extern "C" void sub_1415d2fd0(const __m128* pos /* src: GUESS (medium) */,
                              float f1 /* src: GUESS (low) */,
                              float f2 /* src: GUESS (low) */,
                              float f3 /* src: GUESS (low) */,
                              float f4 /* src: GUESS (low) */,
                              RefObj** resourceSlot /* src: GUESS (medium) */) {
    if (g_MenuManager_UpdateViewportLayout_int_5 != 1) {
        BeginMenuDisplay();
    }
    if (resourceSlot) {
        DrawData drawData;  // src: GUESS (medium)
        drawData.pos = *pos;
        drawData.f1 = f1;
        drawData.f2 = f2;
        drawData.f3 = f3;
        drawData.f4 = f4;
        drawData.color = 0xFFFFFFFF;

        // Take an extra reference on the resource before handing it to the renderer.
        RefObj* resource = *resourceSlot;  // src: GUESS (medium)
        if (resource) {
            _InterlockedExchangeAdd(&resource->refCount, 1);
            resource = *resourceSlot;
        }
        RefGuard guard{resource};

        void* renderer = g_pGRenderer;  // src: GUESS (medium)
        typedef void (*Fn)(void*, DrawData*, unsigned int, unsigned int, unsigned int, RefObj*, void*, void*);
        Fn submitFn = *(Fn*)(*(char**)renderer + 0x130);  // src: GUESS (medium)
        submitFn(renderer, &drawData, 1, 0, 1, resource, g_MapMenu_GetVisibleRect_vector, nullptr);
    }
}
