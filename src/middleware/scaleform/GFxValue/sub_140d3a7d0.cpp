// name: GFxDisplayList::Display  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.621, 3 matched callees agree; declared void GFxDisplayList::Display(GFxDisplayContext &))
// sub_140d3a7d0 -- Scaleform display-list render pass over an array of child display objects (a1 = {data*, count}),
// a2 = render traversal context (+0xe8 nesting guard, +0xec/+0xf0 mask-stack depth/base, +0xf8.. stack of mask nodes).
// Skips hidden/invalid children, pops mask entries that no longer apply, and either pushes a masking child
// (sub_140df0e00) or draws it between renderer vtable +0x88 / +0x90 calls.
#include "types/GFxRenderConfig.h"
#include "types/GFxDisplayContext.h"
#include "types/GFxDisplayList.h"
#include "global_names.h"  // global names
#include "array_element.h"

namespace {
// Struct_140d3a7d0_a2_hh: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d3a7d0_a2_hh {
    unsigned char _pad_0[0xF8];
    unsigned char maskStack[0x8];  // F8  src: GUESS (medium)
};
}

namespace {
// Struct_140d3a7d0_a2_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d3a7d0_a2_h {
    unsigned char _pad_0[0xF8];
    unsigned char maskStack[0x8];  // F8  src: GUESS (medium)
};
}

namespace {
// Struct_140d3a7d0_xf8: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d3a7d0_xf8 {
    unsigned char _pad_0[0x30];
    char* character;  // 30  src: GUESS (low)
};
}

namespace {
// Struct_140d3a7d0_child: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d3a7d0_child {
    unsigned char _pad_0[0x24];
    int depth;  // 24  src: GUESS (medium)
    unsigned char _pad_28[0x6C];
    unsigned short maskDepth;               // 94  src: GUESS (low)
    unsigned short flags;               // 96  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d3a7d0_child) == 0x98, "Struct_140d3a7d0_child layout");
}
extern "C" long long GFxDisplayContext_PopMask(GFxDisplayContext* ctx);  // 140df09b0
extern "C" void GFxMatrix2D_SetIdentity(void* out);  // 140d03aa0
extern "C" unsigned char GFxASCharacter_IsUsedAsMask(char* node, int arg);  // 140d35f00
extern "C" void GFxCharacter_GetWorldMatrix_35960(char* node, void* out);  // 140d35960
extern "C" long long GFxDisplayContext_PushAndDrawMask(char* ctx, char* child);  // 140df0e00
extern "C" char DAT_1420cce50[];

#define VFN(obj, off) ((*(void***)(obj))[(off) / 8])

namespace {
struct Cxf {  // sub_140d03aa0 constructs this 24-byte object (&v22 is passed on)
    unsigned long long q[3];
};
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140d3a7d0(GFxDisplayList* displayList /* src: GUESS (medium) */, GFxDisplayContext* displayCtx /* src: GUESS (medium) */) {
    unsigned long long count = displayList->DisplayObjectArray_Size;
    int prevMaskDepth = 0;
    int depth = 0;
    unsigned long long i = 0;
    char* renderer = (char*)((GFxRenderConfig*)((void*)displayCtx->pRenderConfig))->pRenderer;
    if (!count)
        return;
    do {
        Struct_140d3a7d0_child* child = (Struct_140d3a7d0_child*)((char**)displayList->DisplayObjectArray)[i];
        if ((child->flags & 0x100) == 0 && child->depth >= -1) {
            if (((unsigned char (*)(void*, int))VFN(child, 0x20))(child, 0x100) &&
                !((unsigned char (*)(void*))VFN(child, 0x168))(child) &&
                !((*(unsigned char*)&child->flags >> 1) & 1)) {
                if (depth && child->depth > prevMaskDepth) {
                    --depth;
                    GFxDisplayContext_PopMask(displayCtx);
                }
                unsigned int d = displayCtx->MaskStackIndexMax;
                if (d > displayCtx->MaskStackIndex && !displayCtx->MaskRenderCount) {
                    void* save8 = (void*)displayCtx->pParentMatrix;
                    void* save0 = (void*)displayCtx->pParentCxform;
                    displayCtx->MaskRenderCount = 1;
                    do {
                        if (d <= 0x40) {
                            char* node = ((Struct_140d3a7d0_xf8*)(*ARRAY_ELEMENT(char*, ((Struct_140d3a7d0_a2_hh*)displayCtx)->maskStack, (d - 1))))->character;
                            Cxf maskMatrix;
                            GFxMatrix2D_SetIdentity(&maskMatrix);
                            void* sel;
                            if (GFxASCharacter_IsUsedAsMask(node, 0) || displayCtx->Is3D) {
                                sel = g_MapMenu_GetVisibleRect_vector;
                            } else {
                                GFxCharacter_GetWorldMatrix_35960(node, &maskMatrix);
                                sel = &maskMatrix;
                            }
                            *(void**)&displayCtx->pParentMatrix = sel;
                            ((void (*)(void*, int))VFN(renderer, 0x140))(renderer, 2);
                            char* top = *ARRAY_ELEMENT(char*, ((Struct_140d3a7d0_a2_h*)displayCtx)->maskStack, (displayCtx->MaskStackIndexMax - 1));
                            ((void (*)(void*, void*))VFN(top, 0xe8))(top, displayCtx);
                            ((void (*)(void*))VFN(renderer, 0x148))(renderer);
                            *ARRAY_ELEMENT(unsigned long long, ((Struct_140d3a7d0_a2_h*)displayCtx)->maskStack, (displayCtx->MaskStackIndexMax - 1)) = 0;
                            d = displayCtx->MaskStackIndexMax;
                        }
                        --d;
                        displayCtx->MaskStackIndexMax = d;
                    } while (d > displayCtx->MaskStackIndex);
                    --displayCtx->MaskRenderCount;
                    *(void**)&displayCtx->pParentMatrix = save8;
                    *(void**)&displayCtx->pParentCxform = save0;
                }
                if (child->maskDepth == 0 || displayCtx->MaskRenderCount) {
                    void** rvt = *(void***)renderer;
                    unsigned int e = ((unsigned int (*)(void*))VFN(child, 0x28))(child);
                    ((void (*)(void*, unsigned int))rvt[0x88 / 8])(renderer, e);
                    ((void (*)(void*, void*))VFN(child, 0xe8))(child, displayCtx);
                    ((void (*)(void*))VFN(renderer, 0x90))(renderer);
                } else {
                    GFxDisplayContext_PushAndDrawMask((char*)displayCtx, (char*)child);
                    prevMaskDepth = child->maskDepth;
                    ++depth;
                }
            }
        }
        ++i;
    } while (i < count);
    for (; depth; --depth)
        GFxDisplayContext_PopMask(displayCtx);
}
