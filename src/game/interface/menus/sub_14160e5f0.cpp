// name: UIMenuNode_DispatchDraw  // src: GUESS (confidence: low) (type-6 pre-pass sets a float rect and clears a flag, then a switch on node type calls virtual draw/u)
// sub_14160e5f0: pre-dispatch float-rect setup for type-6 nodes, then switch on a1[0] (cases 0/2 virtual call, 4 double virtual call, 5 rect setup + tail call).
#include "types/UIImageTextureSlot.h"
#include "types/UIMenuItemNode.h"
#include "types/UIMenuListNode.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include <math.h>
#include <new>
#include "global_names.h"  // global names
struct GFxDrawTextManager;
struct UIImageTextureSlot;

namespace {
// Struct_14160e5f0_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14160e5f0_a1 {
    unsigned char _pad_0[0x28];
    void* pairPtr;  // 28  src: GUESS (low)
    unsigned char _pad_30[0x18];
    void* viewport;  // 48  src: GUESS (medium)
};
static_assert(sizeof(Struct_14160e5f0_a1) == 0x50, "Struct_14160e5f0_a1 layout");
}

// Opaque_14160e5f0_node: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14160e5f0_node;

extern "C" unsigned long long PushMenuViewport(void*);  // 1415d3280
extern "C" void DrawMenuImage(void*, UIImageTextureSlot*);  // 1415d38f0
extern "C" long long GFxDrawTextManager_EndDisplay(GFxDrawTextManager*);  // 141181bb0
extern "C" void PopMenuViewport();  // 1415d3220

extern "C" int DAT_14369acb0;
extern "C" int DAT_14369acb4;
extern "C" void* DAT_14369aea8;
extern "C" void* DAT_14369ae18;
extern "C" void* DAT_14369ade0;
extern "C" void* DAT_14369aff8;

extern "C" __int64 sub_14160e5f0(Struct_14160e5f0_a1* eventBlock /* src: GUESS (medium) */) {
    UIImageTextureSlot* target = 0;  // src: GUESS (low)
    float* fa = (float*)eventBlock;  // src: GUESS (medium) float view of the node header
    if (*(unsigned int*)eventBlock == 6) {
        float centerX = (fa[4] + fa[2]) * 0.5f;  // src: GUESS (low) midpoint of two rect edges
        float rect[4];  // src: GUESS (medium) rect as left, bottom, right, top
        rect[0] = fa[1] + 20.0f;
        rect[1] = centerX - 1.5f;
        rect[3] = centerX + 1.5f;
        rect[2] = fa[3] - 20.0f;
        PushMenuViewport(eventBlock->viewport);
        UIMenuListNode* cursor = (UIMenuListNode*)g_pListNode_2;  // src: GUESS (medium) linked-list walk
        UIImageTextureSlot* found = 0;  // src: GUESS (medium) entry with type tag 5
        if (cursor) {
            while (cursor->id != 5) {
                cursor = cursor->next;
                if (!cursor)
                    goto l5;
            }
            found = cursor->data;
        } else {
        l5:
            found = 0;
        }
        DrawMenuImage(rect, found);
        if (g_MenuManager_UpdateViewportLayout_int_5) {
            if (g_MenuManager_UpdateViewportLayout_int_5 == 1) {
                void* obj = g_pGRenderer;  // src: GUESS (low)
                (*(void (**)(void*))(*(char**)obj + 0x68))(obj);
            } else if (g_MenuManager_UpdateViewportLayout_int_5 == 2) {
                GFxDrawTextManager_EndDisplay((GFxDrawTextManager*)g_pGFxDrawTextManager);
            }
            g_MenuManager_UpdateViewportLayout_int_5 = 0;
        }
        if (g_MenuManager_UpdateViewportLayout_int_6 > 0)
            --g_MenuManager_UpdateViewportLayout_int_6;
    }
    __int64 ret = *(unsigned int*)eventBlock;  // src: GUESS (medium) dispatch type
    switch ((unsigned)ret) {
    case 2:
    case 0: {
        void** pair = (void**)eventBlock->pairPtr;  // src: GUESS (low) pair of object pointers
        void* first = *pair;  // src: GUESS (low)
        return ((__int64 (*)(void*))((*(void***)first)[2]))(first);
    }
    case 5: {
        float rightEdge = fa[5];  // src: GUESS (low)
        Opaque_14160e5f0_node* node = (Opaque_14160e5f0_node*)eventBlock->viewport;  // src: GUESS (low)
        unsigned halfExtent = ((unsigned int*)eventBlock)[0x14] >> 1;  // src: GUESS (low)
        float width = (float)(__int64)halfExtent;  // src: GUESS (low)
        float rect[4];  // src: GUESS (medium) rect as left, bottom, right, top
        rect[1] = fa[6] + 20.0f;
        rect[2] = rightEdge - 15.0f;
        rect[3] = rect[1] + width;
        rect[0] = (rightEdge - width) - 15.0f;
        PushMenuViewport(node);
        UIMenuItemNode* cursor2 = (UIMenuItemNode*)g_pPictureRecord;  // src: GUESS (medium) linked-list walk
        if (cursor2) {
            while (cursor2->imageId != 2) {
                cursor2 = cursor2->next;
                if (!cursor2)
                    goto l22;
            }
            target = cursor2->data;
        }
    l22:
        DrawMenuImage(rect, target);
        void*** pairPtr = (void***)eventBlock->pairPtr;  // src: GUESS (low)
        void** second = pairPtr[1];  // src: GUESS (low)
        ((void (*)(void*))((*(void***)second)[2]))(second);
        PopMenuViewport();
        return 0;
    }
    case 4: {
        void** pair = (void**)eventBlock->pairPtr;  // src: GUESS (low) pair of object pointers
        void* first = *pair;  // src: GUESS (low)
        ((void (*)(void*))((*(void***)first)[2]))(first);
        void** second = (void**)pair[1];  // src: GUESS (low)
        return ((__int64 (*)(void*))((*(void***)second)[2]))(second);
    }
    }
    return ret;  // src: GUESS (low)
}
