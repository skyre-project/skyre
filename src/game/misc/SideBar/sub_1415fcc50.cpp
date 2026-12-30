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
    float left;  // 0C  src: GUESS (low) (field of ArrowScroller)
    unsigned char _pad_10[0x4];
    float right;  // 14  src: GUESS (low) (field of ArrowScroller)
};
static_assert(sizeof(Struct_1415fcc50_r) == 0x18, "Struct_1415fcc50_r layout");
}

typedef uint32_t u32;

extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void UI_bottomBar_Initialize(void* self, MenuPageHost* arg);  // 1415e6c50
extern "C" void* UI_bottomBar_ctor(char* self, void* parent);  // 1415e6cf0
extern "C" void UI_element_SetVisible(char* a, unsigned char b);  // 1415e7770
extern "C" void* UI_element_ctor_e7a50(void* self, void* parent, unsigned arg3, const float* rect);  // 1415e7a50
extern "C" void sub_1415ebed0(char* self, char* fn);
extern "C" void UIFrame_InitLayout(UI_element* self, u32 mode);  // 1415ec240
extern "C" char* UI_image_ctor(char* self, void* a2);  // 1415f5e30
extern "C" __int64 SideBar_AdvanceSelection(__int64 self);  // 1415fbca0
extern "C" __int64 SideBar_MoveToPrevEnabledItem(__int64 self);  // 1415fbe70

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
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
    static void operator delete(void* p, size_t size) noexcept {
        operator_delete_sized(p, size);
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

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1415fcc50(SideBar* self /* src: GUESS (high) */, MenuPageHost* parent /* src: GUESS (medium) */) {
    self->pageHost = parent;

    Obj90A* headerPanel = new Obj90A(self);
    self->bottomBar = headerPanel;
    UI_bottomBar_Initialize(headerPanel, parent);

    self->vf11();

    float bottomEdge = (g_MenuManager_UpdateViewportLayout_vector_6[2] + 1.0f) * 2160.0f;  // src: GUESS (confidence: medium)
    *(uint64_t*)&self->left = 0;
    self->right = 1140.0f;
    self->bottom = bottomEdge;
    self->unk50 = 10;
    self->listTop = 820.0f;
    self->itemSpacing = 100.0f;
    *(uint64_t*)&self->scrollDelay = 0;
    self->hiddenBeforeSelected = 0;

    float savedOffset = self->scrollOffset;
    *(uint32_t*)&self->scrollOffset = 0;
    self->scrollFrom = savedOffset;
    *(uint32_t*)&self->scrollTo = 0;
    *(uint64_t*)&self->scrollCurve = 3;
    self->scrollElapsed = 0;

    UIImage3* img1 = new UIImage3(self);
    self->backgroundImage = img1;
    TexNode* firstIconNode = (TexNode*)g_pListNode_2;
    float* firstIconData = nullptr;
    if (firstIconNode) {
        while (firstIconNode->id != 3) {
            firstIconNode = firstIconNode->next;
            if (!firstIconNode) goto done1;
        }
        firstIconData = firstIconNode->data;
    }
done1:
    img1->tex = firstIconData;
    float firstIconWidth = 50.0f;
    float firstIconHeight = 50.0f;
    if (firstIconData) {
        firstIconHeight = firstIconData[3];
        firstIconWidth = firstIconData[2];
    }
    {
        float rect[4];
        *(uint64_t*)&rect[0] = 0;
        rect[2] = firstIconWidth;
        rect[3] = firstIconHeight;
        (*(void (**)(UIImage3*, float*))(*(uintptr_t*)img1 + 0x40))(img1, rect);
    }

    UIImage3* img2 = new UIImage3(self);
    self->panelImage = (UI_image*)img2;
    TexNode* secondIconNode = (TexNode*)g_pListNode_2;
    float* secondIconData = nullptr;
    if (secondIconNode) {
        while (secondIconNode->id != 4) {
            secondIconNode = secondIconNode->next;
            if (!secondIconNode) goto done2;
        }
        secondIconData = secondIconNode->data;
    }
done2:
    img2->tex = secondIconData;
    float secondIconWidth = 50.0f;
    float secondIconHeight = 50.0f;
    if (secondIconData) {
        secondIconHeight = secondIconData[3];
        secondIconWidth = secondIconData[2];
    }
    {
        float rect[4];
        *(uint64_t*)&rect[0] = 0;
        rect[2] = secondIconWidth;
        rect[3] = secondIconHeight;
        (*(void (**)(UIImage3*, float*))(*(uintptr_t*)img2 + 0x40))(img2, rect);
    }

    UIImage3* img3 = new UIImage3(self);
    self->dividerImage = (UI_image*)img3;
    TexNode* barIconNode = (TexNode*)g_pListNode_2;
    float* barIconData = nullptr;
    if (barIconNode) {
        while (barIconNode->id != 5) {
            barIconNode = barIconNode->next;
            if (!barIconNode) goto done3;
        }
        barIconData = barIconNode->data;
    }
done3:
    img3->tex = barIconData;
    float barIconWidth = 50.0f;
    float barIconHeight = 50.0f;
    if (barIconData) {
        barIconHeight = barIconData[3];
        barIconWidth = barIconData[2];
    }
    {
        float rect[4];
        *(uint64_t*)&rect[0] = 0;
        rect[2] = barIconWidth;
        rect[3] = barIconHeight;
        (*(void (**)(UIImage3*, float*))(*(uintptr_t*)img3 + 0x40))(img3, rect);
    }

    ArrowScroller* upScroller = new ArrowScroller(self);
    self->upArrow = upScroller;
    UIFrame_InitLayout((UI_element*)upScroller, 0);
    ArrowScroller* upScrollerObj = (ArrowScroller*)self->upArrow;
    if (upScrollerObj->vptr == (void*)vtbl_141b59b80) {
        upScrollerObj->flag8 = 1;
    } else {
        (*(void (**)(ArrowScroller*, bool))(*(uintptr_t*)upScrollerObj + 0x28))(upScrollerObj, true);
    }

    ArrowScroller* downScroller = new ArrowScroller(self);
    self->downArrow = (UI_element*)downScroller;
    UIFrame_InitLayout((UI_element*)downScroller, 1);
    ArrowScroller* downScrollerObj = (ArrowScroller*)self->downArrow;
    if (downScrollerObj->vptr == (void*)vtbl_141b59b80) {
        downScrollerObj->flag8 = 1;
    } else {
        (*(void (**)(ArrowScroller*, bool))(*(uintptr_t*)downScrollerObj + 0x28))(downScrollerObj, true);
    }

    FuncBuf fn;
    fn.vptr = vtbl_141b5a538;
    fn.fn = (void*)&SideBar_MoveToPrevEnabledItem;
    fn.obj = self;
    fn.self = &fn;
    sub_1415ebed0((char*)self->upArrow, (char*)&fn);

    fn.vptr = vtbl_141b5a538;
    fn.fn = (void*)&SideBar_AdvanceSelection;
    fn.obj = self;
    fn.self = &fn;
    sub_1415ebed0((char*)self->downArrow, (char*)&fn);

    Struct_1415fcc50_r* r = (Struct_1415fcc50_r*)self->upArrow;
    r->left += 10.0f;
    r->right += 10.0f;
    self->dividerRow = 9;
}
