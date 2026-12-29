// name: UI_panel::Init  // src: GUESS (confidence: medium) (sets panel rect via vtable slot 8, then creates and attaches four UI_image2 children)
// sub_1416079a0: initializes UI panel bounds and constructs/attaches 4 child UI_image2 elements.
#include "types/MemoryManager.h"
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "global_names.h"  // global names
struct MemoryManager;
struct UIImageTextureSlot;

extern "C" void* std_vector_void_Reallocate_insert_2cb60(void* vec, void* pos, void* val);  // 14012cb60
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" long long UI_image2_SetTexture(void* p, UIImageTextureSlot* targetRef);  // 14160a660
extern "C" void* UI_image2_ctor(void* self);  // 14160a6e0
extern "C" void sub_1415e76a0(void* self, float* rect);

extern "C" void* vtbl_141b5acd8[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void* DAT_14369aea8;

namespace {

struct Rect4 {
    float x1;
    float y1;
    float x2;
    float y2;
};

struct ResNode {
    int id;
    int pad;
    char unk[0x20];
    void* data;
    ResNode* next;
};

struct UI_image2 {
    void** vftable;
    unsigned char visible;
    unsigned char pad9[3];
    float x1;
    float y1;
    float x2;
    float y2;
    char pad1C[0x3D];
    unsigned char flag59;
    char pad5A[0x12];
    float f6C;
    float f70;
    float f74;
    float f78;
    float f7C;
    float f80;
    float f84;
    float f88;
    float f8C;
    float f90;
    float f94;
    float f98;
    char pad9C[0x1C];

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }

    static void operator delete(void*) noexcept {}

    __forceinline UI_image2() {
        UI_image2_ctor(this);
    }
};

struct UI_panel {
    void** vftable;
    unsigned char visible;
    unsigned char pad9[3];
    float x1;
    float y1;
    float x2;
    float y2;
    char pad1C[0x1C];
    long long vec_begin;
    UI_image2** vec_end;
    UI_image2** vec_cap;
    char pad50[0x10];
    UI_image2* img0;
    UI_image2* img1;
    UI_image2* img2;
    UI_image2* img3;
};

__forceinline void* FindRes(int id) {
    ResNode* n = (ResNode*)g_pListNode_2;  // src: GUESS (medium)
    while (n) {
        if (n->id == id)
            return n->data;
        n = n->next;
    }
    return nullptr;
}

__forceinline void SetRect(UI_image2* img, Rect4* r, float left, float top, float right, float bottom) {
    r->x1 = left;
    r->y1 = top;
    r->x2 = right;
    r->y2 = bottom;
    void (*fn)(void*, Rect4*) = (void (*)(void*, Rect4*))(img->vftable[8]);  // src: GUESS (medium)
    if (img->vftable == vtbl_141b5acd8) {
        img->x1 = left;
        img->y1 = top;
        img->x2 = right;
        img->y2 = bottom;
    } else {
        fn(img, r);
    }
}

__forceinline void SetVisibleFalse(UI_image2* img) {
    if (img->vftable == vtbl_141b5acd8) {
        img->visible = 0;
    } else {
        ((void (*)(void*, unsigned char))(img->vftable[5]))(img, 0);
    }
}

__forceinline void AddChild(UI_panel* panel, UI_image2* child, UI_image2** slot) {
    *slot = child;
    ((void (*)(UI_image2*, UI_panel*))(child->vftable[9]))(child, panel);
    UI_image2** end = panel->vec_end;  // src: GUESS (medium)
    if (panel->vec_cap == end) {
        std_vector_void_Reallocate_insert_2cb60(&panel->vec_begin, end, slot);
    } else {
        *end = child;
        panel->vec_end += 1;
    }
}

}  // namespace

extern "C" void sub_1416079a0(UI_panel* panel /* src: GUESS (medium) */, const float* srcRect /* src: GUESS (medium) */) {
    Rect4 localRect;  // src: GUESS (medium)
    float bottom = srcRect[3];  // src: GUESS (medium)
    float right = srcRect[2];  // src: GUESS (medium)
    float top = srcRect[1];  // src: GUESS (medium)
    float left = srcRect[0];  // src: GUESS (medium)
    localRect.x1 = left;
    localRect.y1 = top;
    localRect.x2 = right;
    localRect.y2 = bottom;

    void (*setRectFn)(void*, Rect4*) = (void (*)(void*, Rect4*))(panel->vftable[8]);  // src: GUESS (medium)
    if ((void*)setRectFn == (void*)&sub_1415e76a0) {
        panel->x1 = left;
        panel->y1 = top;
        panel->x2 = right;
        panel->y2 = bottom;
    } else {
        setRectFn(panel, &localRect);
    }

    float negTop = -panel->y1;  // src: GUESS (medium)
    float negLeft = -panel->x1;  // src: GUESS (medium)
    float x_min = negLeft + panel->x1;  // src: GUESS (medium)
    float x_max = negLeft + panel->x2;  // src: GUESS (medium)
    float y_min = negTop + panel->y1;  // src: GUESS (medium)
    float y_max = negTop + panel->y2;  // src: GUESS (medium)

    float x_min_in = x_min + 15.0f;  // src: GUESS (medium)
    float x_max_in = x_max - 15.0f;  // src: GUESS (medium)
    float y_min_in = y_min + 15.0f;  // src: GUESS (medium)
    float y_max_in = y_max - 15.0f;  // src: GUESS (medium)

    UI_image2* childSlot;  // src: GUESS (medium)

    panel->img0 = new UI_image2();
    UI_image2_SetTexture(panel->img0, (UIImageTextureSlot*)FindRes(8));
    SetRect(panel->img0, &localRect, x_min_in, y_min_in, x_max_in, y_max_in);
    AddChild(panel, panel->img0, &childSlot);

    panel->img1 = new UI_image2();
    UI_image2_SetTexture(panel->img1, (UIImageTextureSlot*)FindRes(9));
    panel->img1->flag59 = 1;
    UI_image2* child1 = panel->img1;  // src: GUESS (medium)
    child1->f70 = 0.35f;
    child1->f78 = 0.35f;
    child1->f80 = 0.35f;
    child1->f88 = 0.35f;
    UI_image2* child1b = panel->img1;  // src: GUESS (medium)
    child1b->f6C = 150.0f;
    child1b->f74 = 150.0f;
    child1b->f7C = 150.0f;
    child1b->f84 = 150.0f;
    SetRect(panel->img1, &localRect, x_min, y_min, x_max, y_max);
    AddChild(panel, panel->img1, &childSlot);

    panel->img2 = new UI_image2();
    UI_image2_SetTexture(panel->img2, (UIImageTextureSlot*)FindRes(0x1A));
    UI_image2* child2 = panel->img2;  // src: GUESS (medium)
    child2->f8C = 1.0f;
    child2->f90 = 0.0f;
    child2->f94 = 0.0f;
    child2->f98 = 1.0f;
    SetVisibleFalse(panel->img2);

    panel->img3 = new UI_image2();
    UI_image2_SetTexture(panel->img3, (UIImageTextureSlot*)FindRes(0x1A));
    SetVisibleFalse(panel->img3);

    AddChild(panel, panel->img2, &childSlot);
    AddChild(panel, panel->img3, &childSlot);
}
