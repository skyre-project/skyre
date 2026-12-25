// name: SideBar::CreateChildElements  // src: GUESS (confidence: medium) (SideBar folder; builds Obj90A, UIImage3 and ArrowScroller children and binds callbacks on self)
// sub_1415fcc50: SideBar UI panel setup (child elements, images, arrow scrollers, and callbacks)
#include "types/UI_element.h"
#include "types/MenuPageHost.h"
#include "types/MemoryManager.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include <new>
#include "types/SideBar.h"
#include "global_names.h"  // global names

namespace {
// Struct_1415fcc50_r: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415fcc50_r {
    unsigned char _pad_0[0xC];
    float unk0C;  // 0C
    unsigned char _pad_10[0x4];
    float unk14;  // 14
};
static_assert(sizeof(Struct_1415fcc50_r) == 0x18, "Struct_1415fcc50_r layout");
}

typedef uint32_t u32;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void sub_1415e6c50(void* self, MenuPageHost* arg);
extern "C" void* UI_bottomBar_ctor(char* self, void* parent);  // 1415e6cf0
extern "C" void sub_1415e7770(char* a, unsigned char b);
extern "C" void* UI_element_ctor_e7a50(void* self, void* parent, unsigned arg3, const float* rect);  // 1415e7a50
extern "C" void sub_1415ebed0(char* self, char* fn);
extern "C" void UIFrame_InitLayout(UI_element* self, u32 mode);  // 1415ec240
extern "C" char* UI_image_ctor(char* self, void* a2);  // 1415f5e30
extern "C" __int64 SideBar_AdvanceSelection(__int64 a1);  // 1415fbca0
extern "C" __int64 SideBar_MoveToPrevEnabledItem(__int64 a1);  // 1415fbe70
extern "C" void sub_1415e7b50(void* self, unsigned long long size);

extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
extern "C" void* DAT_14369aea8;

extern "C" char vtbl_141b59880[];
extern "C" char vtbl_141b59b80[];
extern "C" char vtbl_141b5a538[];

extern "C" float DAT_1420db8b0[4];
extern "C" float DAT_141b5c180[4];

namespace {

struct MMBase {
    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void* p, size_t sz) noexcept {
        sub_1415e7b50(p, sz);
    }
};

struct Obj90A : MMBase {
    char pad[0x90];
    __forceinline Obj90A(void* parent) {
        UI_bottomBar_ctor((char*)this, parent);
    }
};

struct UIImage3 : MMBase {
    void* vptr;
    char pad[0xA8];
    void* tex;
    __forceinline UIImage3(void* parent) {
        UI_image_ctor((char*)this, parent);
        vptr = vtbl_141b59880;
    }
};

struct ArrowScroller : MMBase {
    void* vptr;
    unsigned char flag8;
    char pad[0x67];
    uint64_t f70;
    uint64_t f78;
    uint64_t f80;
    uint32_t f88;
    unsigned char f8c;
    char pad2[3];
    __forceinline ArrowScroller(void* parent) {
        float rect[4];
        rect[0] = kVec4_0_0_1_1[0];
        rect[1] = kVec4_0_0_1_1[1];
        rect[2] = kVec4_0_0_1_1[2];
        rect[3] = kVec4_0_0_1_1[3];
        UI_element_ctor_e7a50(this, parent, 0, rect);
        vptr = vtbl_141b59b80;
        f70 = 0;
        f78 = 0;
        f80 = 0;
        f88 = 0;
        f8c = 1;
    }
};

struct TexNode {
    uint32_t id;
    uint32_t pad;
    char pad2[0x20];
    float* data;
    TexNode* next;
};

struct FuncBuf {
    void* vptr;
    void* fn;
    void* obj;
    void* pad[4];
    void* self;
};

}  // namespace

extern "C" void sub_1415fcc50(SideBar* self /* src: GUESS (high) */, MenuPageHost* parent /* src: GUESS (medium) */) {
    self->unk60 = parent;

    Obj90A* o1 = new Obj90A(self);
    self->unk58 = o1;
    sub_1415e6c50(o1, parent);

    self->vf11();

    float bottomEdge = (g_MenuManager_UpdateViewportLayout_vector_6[2] + 1.0f) * 2160.0f;  // src: GUESS (confidence: medium)
    *(uint64_t*)&self->left = 0;
    self->right = 1140.0f;
    self->bottom = bottomEdge;
    self->unk50 = 10;
    self->unkA4 = 820.0f;
    self->unkA0 = 100.0f;
    *(uint64_t*)&self->unk98 = 0;
    self->unkC0 = 0;

    float v7 = self->unk80;
    *(uint32_t*)&self->unk80 = 0;
    self->unk84 = v7;
    *(uint32_t*)&self->unk88 = 0;
    *(uint64_t*)&self->unk8C = 3;
    self->unk94 = 0;

    UIImage3* img1 = new UIImage3(self);
    self->unkA8 = img1;
    TexNode* n1 = (TexNode*)g_pListNode_2;
    float* d1 = nullptr;
    if (n1) {
        while (n1->id != 3) {
            n1 = n1->next;
            if (!n1) goto done1;
        }
        d1 = n1->data;
    }
done1:
    img1->tex = d1;
    float w1 = 50.0f;
    float h1 = 50.0f;
    if (d1) {
        h1 = d1[3];
        w1 = d1[2];
    }
    {
        float rect[4];
        *(uint64_t*)&rect[0] = 0;
        rect[2] = w1;
        rect[3] = h1;
        (*(void (**)(UIImage3*, float*))(*(uintptr_t*)img1 + 0x40))(img1, rect);
    }

    UIImage3* img2 = new UIImage3(self);
    self->unkB0 = (UI_image*)img2;
    TexNode* n2 = (TexNode*)g_pListNode_2;
    float* d2 = nullptr;
    if (n2) {
        while (n2->id != 4) {
            n2 = n2->next;
            if (!n2) goto done2;
        }
        d2 = n2->data;
    }
done2:
    img2->tex = d2;
    float w2 = 50.0f;
    float h2 = 50.0f;
    if (d2) {
        h2 = d2[3];
        w2 = d2[2];
    }
    {
        float rect[4];
        *(uint64_t*)&rect[0] = 0;
        rect[2] = w2;
        rect[3] = h2;
        (*(void (**)(UIImage3*, float*))(*(uintptr_t*)img2 + 0x40))(img2, rect);
    }

    UIImage3* img3 = new UIImage3(self);
    self->unkB8 = (UI_image*)img3;
    TexNode* n3 = (TexNode*)g_pListNode_2;
    float* d3 = nullptr;
    if (n3) {
        while (n3->id != 5) {
            n3 = n3->next;
            if (!n3) goto done3;
        }
        d3 = n3->data;
    }
done3:
    img3->tex = d3;
    float w3 = 50.0f;
    float h3 = 50.0f;
    if (d3) {
        h3 = d3[3];
        w3 = d3[2];
    }
    {
        float rect[4];
        *(uint64_t*)&rect[0] = 0;
        rect[2] = w3;
        rect[3] = h3;
        (*(void (**)(UIImage3*, float*))(*(uintptr_t*)img3 + 0x40))(img3, rect);
    }

    ArrowScroller* s1 = new ArrowScroller(self);
    self->unkE8 = s1;
    UIFrame_InitLayout((UI_element*)s1, 0);
    ArrowScroller* p1 = (ArrowScroller*)self->unkE8;
    if (p1->vptr == (void*)vtbl_141b59b80) {
        p1->flag8 = 1;
    } else {
        (*(void (**)(ArrowScroller*, bool))(*(uintptr_t*)p1 + 0x28))(p1, true);
    }

    ArrowScroller* s2 = new ArrowScroller(self);
    self->unkF0 = (UI_element*)s2;
    UIFrame_InitLayout((UI_element*)s2, 1);
    ArrowScroller* p2 = (ArrowScroller*)self->unkF0;
    if (p2->vptr == (void*)vtbl_141b59b80) {
        p2->flag8 = 1;
    } else {
        (*(void (**)(ArrowScroller*, bool))(*(uintptr_t*)p2 + 0x28))(p2, true);
    }

    FuncBuf fn;
    fn.vptr = vtbl_141b5a538;
    fn.fn = (void*)&SideBar_MoveToPrevEnabledItem;
    fn.obj = self;
    fn.self = &fn;
    sub_1415ebed0((char*)self->unkE8, (char*)&fn);

    fn.vptr = vtbl_141b5a538;
    fn.fn = (void*)&SideBar_AdvanceSelection;
    fn.obj = self;
    fn.self = &fn;
    sub_1415ebed0((char*)self->unkF0, (char*)&fn);

    Struct_1415fcc50_r* r = (Struct_1415fcc50_r*)self->unkE8;
    r->unk0C += 10.0f;
    r->unk14 += 10.0f;
    self->unkC4 = 9;
}
