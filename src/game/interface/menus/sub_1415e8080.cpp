// name: UI_DialogYesNo::InitChildWidgets  // src: GUESS (confidence: medium) (creates background and image widgets, appends them to child list, adds two buttons, takes callbacks)
// sub_1415e8080: build the child widgets of a UI_DialogYesNo-style dialog (self). Creates the 0xE8-byte
// background widget (+0xA8) and the 0xB8-byte image widget (+0xB0), lays them out relative to the dialog
// rect (+0xC..+0x18), appends both to the child list at +0x38, registers two button handlers (bound member
// calls wrapped in std::function-style closures), and finally takes over the callbacks a4/a5 into +0xC8
// and +0x108, destroying the passed-in functors.
#include "types/UIImageTextureSlot.h"
#include "types/UI_Text2.h"
#include "types/UIMenuListNode.h"
#include "types/MemoryManager.h"

// Opaque_1415e8080_a4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415e8080_a4;

// Opaque_1415e8080_a5: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415e8080_a5;

// Opaque_1415e8080_s1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415e8080_s1;

// Opaque_1415e8080_s2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415e8080_s2;

namespace {
// Struct_1415e8080_w: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415e8080_w {
    unsigned char _pad_0[0x9C];
    int horizontalAlign;                          // 9C  src: GUESS (low)
    int verticalAlign;                          // A0  src: GUESS (low)
    unsigned char _pad_A4[0x4];
    float fontSize;  // A8  src: GUESS (medium)
    unsigned char _pad_AC[0x34];
    unsigned char isUpperCase;  // E0  src: GUESS (medium)
    unsigned char _pad_E1[0x7];
};
static_assert(sizeof(Struct_1415e8080_w) == 0xE8, "Struct_1415e8080_w layout");
}

namespace {
// Struct_1415e8080_im: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415e8080_im {
    void* unk00;  // 00
    unsigned char _pad_8[0x4];
    float imageLeft;                        // 0C  src: GUESS (medium)
    float imageTop;                        // 10  src: GUESS (medium)
    float imageRight;                        // 14  src: GUESS (low)
    float imageBottom;                        // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1415e8080_im) == 0x20, "Struct_1415e8080_im layout");
}

namespace {
// Struct_1415e8080_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415e8080_self {
    unsigned char _pad_0[0xC];
    float leftEdge;                        // 0C  src: GUESS (low)
    float topEdge;                        // 10  src: GUESS (low)
    float rightEdge;                        // 14  src: GUESS (medium)
    float bottomEdge;                        // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x8C];
    void* messageText;                        // A8  src: GUESS (medium)
    void* img;                        // B0  src: GUESS (low)
    unsigned char _pad_B8[0x10];
    unsigned char onYes[0x40];          // C8  src: GUESS (medium)
    unsigned char onNo[0x1];          // 108 only its address is used: extent unknown  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415e8080_self) == 0x110, "Struct_1415e8080_self layout");
}
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" void UI_panel_Init(char* self, long long);  // 1416079a0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" char* UI_Text2_Init(void* mem);  // 141608cd0: background widget ctor
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270: release cached state
extern "C" void UI_Text2_SetText_08c20(char* widget, long long a);  // 141608c20
extern "C" void std_vector_void_Reallocate_insert_2cb60(void* vec, void* where, void* val);  // 14012cb60: vector grow-insert
extern "C" char* UI_image2_ctor(void* mem);  // 14160a6e0: image widget ctor
extern "C" void UI_image2_SetTexture(char* widget, UIImageTextureSlot* a);  // 14160a660
extern "C" char* StringInternMap_GetOrInsert(const char* s);  // 1415c0f90
// Retail: slot 5 is unused, the label is slot 6 and the closure slot 7.
extern "C" void UI_Dialog_AddButton(char* self, float x, float y, float z, long long unused5, void* str, void* closure);  // 141607770
extern "C" void UIListMenu_SetSelectedIndex(char* self, int a);  // 141607460
extern "C" void std_function_assign_2d340(void* dst, void* src);  // 14012d340: copy callback
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char* DAT_14369aea8;
extern "C" char DAT_141b5acd8[];
extern "C" char DAT_141b59900[];
extern "C" char DAT_141b598f0[];
extern "C" char DAT_141b598f4[];
extern "C" char DAT_1420daa87;
extern "C" void* sub_1415e7ee0(char* self);
extern "C" void sub_1415e7eb0();

namespace {
struct Closure {
    void* vt;
    void* fn;
    void* self;
    char pad[0x28];
    void* impl;
};

__forceinline void AppendChild(char* a1, char* child) {
    char* v54 = child;  // src: GUESS (low)
    ((void (*)(char*, char*))(*(void***)child)[9])(child, a1);
    char** end = *(char***)(a1 + 0x40);  // src: GUESS (medium)
    if (*(char***)(a1 + 0x48) == end) {
        std_vector_void_Reallocate_insert_2cb60(a1 + 0x38, end, &v54);
    } else {
        *end = child;
        *(char**)(a1 + 0x40) += 8;
    }
}

__forceinline void ResetField(char* w, unsigned off) {
    // drop cached state before changing a property
    void* cached = *(void**)(w + 0xD8);  // src: GUESS (medium)
    if (cached)
        GRefCountNTSImpl_Release(cached);
    *(void**)(w + 0xD8) = 0;
}

__forceinline void DestroyFunctor(char* f) {
    char* impl = *(char**)(f + 0x38);  // src: GUESS (medium)
    if (impl) {
        ((void (*)(char*, bool))(*(void***)impl)[4])(impl, impl != f);
        *(char**)(f + 0x38) = 0;
    }
}
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1415e8080(Struct_1415e8080_self* self /* src: GUESS (high) */, long long panelBounds /* src: GUESS (medium) */, long long labelText /* src: GUESS (medium) */, Opaque_1415e8080_a4* yesHandler /* src: GUESS (medium) */, Opaque_1415e8080_a5* noHandler /* src: GUESS (medium) */) {
    UI_panel_Init((char*)self, panelBounds);
    float leftEdge = self->leftEdge;  // src: GUESS (low)
    float topEdge = self->topEdge;  // src: GUESS (low)
    float negLeft = -leftEdge;  // src: GUESS (low)
    float negTop = -topEdge;  // src: GUESS (low)
    float leftInset = negLeft + leftEdge;  // src: GUESS (low)
    float rightInset = negLeft + self->rightEdge;  // src: GUESS (low)
    float bottomInset = negTop + self->bottomEdge;  // src: GUESS (low)
    float topInset = (topEdge + negTop) + 50.0f;  // src: GUESS (low)

    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    void* mem = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xE8, 0, 0);  // src: GUESS (medium)
    UI_Text2* bg = (UI_Text2*)(mem ? UI_Text2_Init(mem) : 0);  // src: GUESS (medium)
    self->messageText = bg;
    float rect[4];  // src: GUESS (medium)
    rect[0] = leftInset + 100.0f;
    rect[1] = topInset;
    rect[2] = rightInset - 100.0f;
    rect[3] = bottomInset - 300.0f;
    ((void (*)(char*, float*))(*(void***)bg)[8])((char*)bg, rect);

    Struct_1415e8080_w* w = (Struct_1415e8080_w*)self->messageText;  // src: GUESS (medium)
    if (w->horizontalAlign != 2) {
        ResetField((char*)w, 0x9C);
        w->horizontalAlign = 2;
    }
    w = (Struct_1415e8080_w*)self->messageText;
    if (w->verticalAlign != 1) {
        ResetField((char*)w, 0xA0);
        w->verticalAlign = 1;
    }
    w = (Struct_1415e8080_w*)self->messageText;
    if (w->fontSize != 75.0f) {
        ResetField((char*)w, 0xA8);
        w->fontSize = 75.0f;
    }
    w = (Struct_1415e8080_w*)self->messageText;
    if (w->isUpperCase) {
        ResetField((char*)w, 0xE0);
        w->isUpperCase = 0;
    }
    UI_Text2_SetText_08c20((char*)self->messageText, labelText);
    AppendChild((char*)self, (char*)self->messageText);

    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    mem = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xB8, 0, 0);
    char* img = mem ? UI_image2_ctor(mem) : 0;  // src: GUESS (medium)
    self->img = img;
    UIImageTextureSlot* key = 0;  // src: GUESS (medium) [retyped key -> UIImageTextureSlot: GUESS (confidence: low), read off the code]
    for (UIMenuListNode* n = (UIMenuListNode*)g_pListNode_2; n; n = n->next) {  // src: GUESS (medium)
        if (n->id == 5) {
            key = n->data;
            break;
        }
    }
    UI_image2_SetTexture(img, key);

    Struct_1415e8080_im* im = (Struct_1415e8080_im*)self->img;  // src: GUESS (medium)
    float t = im->imageTop;  // src: GUESS (low)
    float nt = -t;  // src: GUESS (low)
    float h = nt + im->imageBottom;  // src: GUESS (low)
    float imageBaseY = bottomInset - 360.0f;  // src: GUESS (low)
    float y = (nt + t) + imageBaseY;  // src: GUESS (low)
    float imageRight = rightInset - 80.0f;  // src: GUESS (low)
    float imageBottom = imageBaseY + h;  // src: GUESS (low)
    rect[0] = 80.0f;
    rect[1] = y;
    rect[2] = imageRight;
    rect[3] = imageBottom;
    if (im->unk00 == (void*)UI_image2_vftable) {
        im->imageLeft = 80.0f;
        im->imageTop = y;
        im->imageRight = imageRight;
        im->imageBottom = imageBottom;
    } else {
        ((void (*)(char*, float*))(((void**)im->unk00))[8])((char*)im, rect);
    }
    AppendChild((char*)self, (char*)self->img);

    Closure cl;  // src: GUESS (medium)
    cl.vt = std_DialogYesNo_Ptr_void_vftable;
    cl.fn = (void*)&sub_1415e7ee0;
    cl.self = self;
    cl.impl = &cl;
    Opaque_1415e8080_s1* yesLabel = (Opaque_1415e8080_s1*)StringInternMap_GetOrInsert(str_Yes);  // src: GUESS (medium)
    float f1x = leftInset + 220.0f;  // src: GUESS (low)
    float f1y = bottomInset - 240.0f;  // src: GUESS (low)
    UI_Dialog_AddButton((char*)self, f1x, f1y, 200.0f, 0, yesLabel, &cl);

    cl.vt = std_DialogYesNo_Ptr_void_vftable;
    cl.fn = (void*)&sub_1415e7eb0;
    cl.self = self;
    cl.impl = &cl;
    Opaque_1415e8080_s2* noLabel = (Opaque_1415e8080_s2*)StringInternMap_GetOrInsert(str_No);  // src: GUESS (medium)
    float f2x = rightInset - 420.0f;  // src: GUESS (low)
    UI_Dialog_AddButton((char*)self, f2x, f1y, 200.0f, 0, noLabel, &cl);

    if (g_UIPageManager_SetPageState_flag)
        UIListMenu_SetSelectedIndex((char*)self, 0);
    std_function_assign_2d340(&self->onYes, yesHandler);
    std_function_assign_2d340(&self->onNo, noHandler);
    DestroyFunctor((char*)yesHandler);
    DestroyFunctor((char*)noHandler);
}
