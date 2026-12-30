// name: DescriptionBox::Init  // src: GUESS (confidence: medium) (Creates child UI images, buttons and textures under self, sets rect fields and button callbacks; tak)
// sub_1415e9520: initializes DescriptionBox UI components, textures, and button callbacks
#include "types/MemoryManager.h"
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include <new>
#include "types/DescriptionBox.h"
#include "global_names.h"  // global names

namespace {
// Struct_1415e9520_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415e9520_unk00 {
    unsigned char _pad_0[0x48];
    unsigned char unk48[0x8];  // 48  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1415e9520_unk00) == 0x50, "Struct_1415e9520_unk00 layout");
}

namespace {
struct Struct_1415e9520_c;
}
namespace {
// Struct_1415e9520_p80: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415e9520_p80 {
    unsigned char _pad_0[0x70];
    Struct_1415e9520_c* content;  // 70  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415e9520_p80) == 0x78, "Struct_1415e9520_p80 layout");
}

namespace {
// Struct_1415e9520_c: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415e9520_c {
    unsigned char _pad_0[0xC];
    unsigned int left;                 // 0C  src: GUESS (medium)
    unsigned int top;                 // 10  src: GUESS (medium)
    unsigned int right;                 // 14  src: GUESS (medium)
    unsigned int bottom;                 // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415e9520_c) == 0x1C, "Struct_1415e9520_c layout");
}

// Opaque_1415e9520_tex9: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415e9520_tex9;

namespace {
// Struct_1415e9520_img68: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415e9520_img68 {
    void* unk00;  // 00
    unsigned char _pad_8[0x51];
    char isSliced;  // 59  src: GUESS (low)
    unsigned char _pad_5A[0x12];
    unsigned int leftBorder;                 // 6C  src: GUESS (low)
    unsigned int leftBorderRatio;                 // 70  src: GUESS (low)
    unsigned int topBorder;                 // 74  src: GUESS (low)
    unsigned int topBorderRatio;                 // 78  src: GUESS (low)
    unsigned int rightBorder;                 // 7C  src: GUESS (low)
    unsigned int rightBorderRatio;                 // 80  src: GUESS (low)
    unsigned int bottomBorder;                 // 84  src: GUESS (low)
    unsigned int bottomBorderRatio;                 // 88  src: GUESS (low)
    unsigned char _pad_8C[0x4];
};
static_assert(sizeof(Struct_1415e9520_img68) == 0x90, "Struct_1415e9520_img68 layout");
}

namespace {
// Struct_1415e9520_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415e9520_self {
    Struct_1415e9520_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    float left;                        // 0C  src: GUESS (low) (field of DescriptionBox)
    float topEdge;                        // 10  src: GUESS (low)
    float rightEdge;                        // 14  src: GUESS (low)
    float bottomEdge;                        // 18  src: GUESS (low)
    unsigned char _pad_1C[0xC];
    int slotIndex;  // 28  src: GUESS (low)
    unsigned char _pad_2C[0x2C];
    void* bodyText;                        // 58  src: GUESS (medium)
    void* topImage;                        // 60  src: GUESS (low)
    void* backgroundImage;                        // 68  src: GUESS (low)
    void* topFrame;                        // 70  src: GUESS (medium)
    void* bottomFrame;                        // 78  src: GUESS (medium)
    void* firstButton;                        // 80  src: GUESS (low)
    unsigned char _pad_88[0x8];
    void* secondButton;  // 90  src: GUESS (low)
    unsigned char _pad_98[0x8];
    void* tagField;                        // A0  src: GUESS (medium)
    unsigned int scrollOffset;                 // A8  src: GUESS (medium)
    unsigned int previousScrollOffset;                 // AC  src: GUESS (medium)
    unsigned int scrollTo;                 // B0  src: GUESS (low) (field of DescriptionBox)
    unsigned char scrollEasing[0x8];           // B4  src: GUESS (low)
    unsigned char scrollElapsed[0x8];           // BC  src: GUESS (low) (field of DescriptionBox)
    unsigned char scrollStep[0x8];           // C4  src: GUESS (low) (field of DescriptionBox)
    unsigned char _pad_CC[0x4];
    unsigned int fadeAlpha;                 // D0  src: GUESS (medium)
    unsigned int previousFadeAlpha;                 // D4  src: GUESS (medium)
    unsigned int targetFadeAlpha;                 // D8  src: GUESS (low)
    unsigned char fadeEasing[0x4];           // DC  src: GUESS (low)
    unsigned char _pad_E0[0x4];
    unsigned char brightnessElapsed[0x8];  // E4  src: GUESS (low) (field of DescriptionBox)
};
static_assert(sizeof(Struct_1415e9520_self) == 0xF0, "Struct_1415e9520_self layout");
}

namespace {
struct Rect16 {
    float x, y, w, h;
};
struct V4 {
    float x, y, w, h;
};
struct Fn {
    void* vft;
    void* fn;
    void* obj;
    char pad[0x20];
    void* self;
};
}  // namespace

extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void* UI_element_ctor_e7a50(void* self, void* parent, unsigned arg3, const float* rect);  // 1415e7a50
extern "C" void ScrollBar_StepForward(void* self);  // 1415ea7d0
extern "C" void I_detailsPage_StepToPrevIndex(DescriptionBox* self);  // 1415ea900
extern "C" void UIContainer_SetContent(long long* self, long long content);  // 1415f1cd0
extern "C" void UI_Button3_AddCallback(char* self, Fn src);  // 1415f1e80
extern "C" void UI_Button3_SetText(char* self, const char* text);  // 1415f2210
extern "C" char* UI_Button3_ctor(char* self, void* a2, void* a3, const Rect16* r);  // 1415f2370
extern "C" char* UI_image_ctor(char* self, void* a2);  // 1415f5e30
extern "C" void* sub_14160fc70(char* self, void* a2, void* a3, void* a4, V4* a5);

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void* DAT_14369aea8;

extern "C" char DAT_141b58020[];
extern "C" void* vtbl_141b59880[];
extern "C" void* vtbl_141b59a38[];
extern "C" void* vtbl_141b59b28[];

extern "C" float DAT_141b5beb4;
extern "C" float DAT_141b5bf14;
extern "C" __m128 DAT_141b5c0e0;
extern "C" __m128 DAT_141b5c180;
extern "C" __m128 DAT_141b5c190;
extern "C" __m128 DAT_141b5c1f0;

namespace {

__forceinline void* mm_alloc(size_t sz) {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
}

struct UIImage3 {
    char pad[0xb8];
    static void* operator new(size_t sz) { return mm_alloc(sz); }
    static void operator delete(void* p, size_t size) noexcept { operator_delete_sized(p, size); }
    __forceinline UIImage3(void* parent) {
        UI_image_ctor((char*)this, parent);
        *(void***)this = vtbl_141b59880;
    }
};

struct TagFieldObj {
    char pad[0x78];
    static void* operator new(size_t sz) { return mm_alloc(sz); }
    static void operator delete(void* p, size_t size) noexcept { operator_delete_sized(p, size); }
    __forceinline TagFieldObj(void* parent) {
        __m128 r = kVec4_0_0_1_1;
        UI_element_ctor_e7a50(this, parent, 0, (const float*)&r);
        *(void***)this = vtbl_141b59a38;
        *(uint64_t*)((char*)this + 0x58) = 0;
        *(uint64_t*)((char*)this + 0x60) = 0;
        *(uint64_t*)((char*)this + 0x68) = 0;
        *(uint32_t*)((char*)this + 0x0c) = 0x45002000;
        *(uint32_t*)((char*)this + 0x10) = 0x437a0000;
        *(uint32_t*)((char*)this + 0x14) = 0x456a6000;
        *(uint32_t*)((char*)this + 0x18) = 0x43af0000;
    }
};

struct Obj98 {
    char pad[0x98];
    static void* operator new(size_t sz) { return mm_alloc(sz); }
    static void operator delete(void* p, size_t size) noexcept { operator_delete_sized(p, size); }
    __forceinline Obj98(void* parent, float x, float y, float w, float h) {
        V4 v = {x, y, w, h};
        sub_14160fc70((char*)this, parent, nullptr, nullptr, &v);
    }
};

struct ObjA8 {
    char pad[0xa8];
    static void* operator new(size_t sz) { return mm_alloc(sz); }
    static void operator delete(void* p, size_t size) noexcept { operator_delete_sized(p, size); }
    __forceinline ObjA8(void* parent) {
        Rect16 r = {0.0f, 0.0f, 0.0f, 0.0f};
        UI_Button3_ctor((char*)this, parent, nullptr, &r);
    }
};

struct TexNode {
    int id;
    int pad;
    char pad2[0x20];
    void* tex;
    TexNode* next;
};

__forceinline void* find_tex(int id) {
    TexNode* cur = (TexNode*)g_pListNode_2;
    if (cur) {
        while (cur->id != id) {
            cur = cur->next;
            if (!cur)
                return nullptr;
        }
        return cur->tex;
    }
    return nullptr;
}

__forceinline void set_img_tex(void* img, void* tex, float def_size) {
    *(void**)((char*)img + 0xb0) = tex;
    float w = def_size;
    float h = def_size;
    if (tex) {
        h = *(float*)((char*)tex + 0x0c);
        w = *(float*)((char*)tex + 0x08);
    }
    struct {
        uint64_t z;
        float w;
        float h;
    } rect = {0, w, h};
    (*(void (**)(void*, void*))(*(char**)img + 0x40))(img, &rect);
}

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" uint64_t sub_1415e9520(Struct_1415e9520_self* self /* src: GUESS (high) */, void* parent /* src: GUESS (low) */, int slotIndex /* src: GUESS (low) */, const uint32_t* rect /* src: GUESS (medium) */) {
    (void)parent;
    uint32_t oldD0 = self->fadeAlpha;  // src: GUESS (medium) saved old value of 0xD0
    self->fadeAlpha = 0x3f19999a;
    self->previousFadeAlpha = oldD0;
    self->targetFadeAlpha = 0x3f19999a;
    *(uint64_t*)&self->fadeEasing = 3;
    (*(uint64_t*)&self->brightnessElapsed) = 0;

    (*(void (**)(char*))(self->vtbl)->unk48)((char*)self);

    uint32_t rect3 = rect[3];  // src: GUESS (low) rect components, read in reverse order
    uint32_t rect2 = rect[2];  // src: GUESS (low) rect components, read in reverse order
    uint32_t rect1 = rect[1];  // src: GUESS (low) rect components, read in reverse order
    *(uint32_t*)&self->left = rect[0];
    *(uint32_t*)&self->topEdge = rect1;
    *(uint32_t*)&self->rightEdge = rect2;
    *(uint32_t*)&self->bottomEdge = rect3;
    self->slotIndex = slotIndex;

    uint32_t oldA8 = self->scrollOffset;  // src: GUESS (medium) saved old value of 0xA8
    self->scrollOffset = 0;
    self->previousScrollOffset = oldA8;
    self->scrollTo = 0;
    (*(uint64_t*)&self->scrollEasing) = 3;
    (*(uint64_t*)&self->scrollElapsed) = 0;
    (*(uint64_t*)&self->scrollStep) = 0x437a0000ULL;

    float bottomEdge = self->bottomEdge;
    float rightEdge = self->rightEdge;
    float topEdge = self->topEdge;
    float f0c = self->left;
    float f_w = f0c + ((rightEdge - f0c) - kFloat_100);  // src: GUESS (low) width from rect edges

    self->topImage = new UIImage3(((char*)self));
    self->tagField = new TagFieldObj(((char*)self));
    self->bodyText = new Obj98(((char*)self), f0c, topEdge, f_w, bottomEdge);
    self->bottomFrame = new UIImage3(((char*)self));
    self->topFrame = new UIImage3(((char*)self));
    self->backgroundImage = new UIImage3(((char*)self));
    self->secondButton = new ObjA8(((char*)self));
    self->firstButton = new ObjA8(((char*)self));

    Opaque_1415e9520_tex9* tex9 = (Opaque_1415e9520_tex9*)find_tex(9);
    float def_sz = kFloat_50;
    set_img_tex(self->backgroundImage, tex9, def_sz);

    Struct_1415e9520_img68* img68 = (Struct_1415e9520_img68*)self->backgroundImage;
    img68->isSliced = 1;
    img68 = (Struct_1415e9520_img68*)self->backgroundImage;
    img68->leftBorder = 0x42c80000;
    img68->topBorder = 0x42c80000;
    img68->rightBorder = 0x42c80000;
    img68->bottomBorder = 0x42c80000;
    img68 = (Struct_1415e9520_img68*)self->backgroundImage;
    img68->leftBorderRatio = 0x3eb33333;
    img68->topBorderRatio = 0x3eb33333;
    img68->rightBorderRatio = 0x3eb33333;
    img68->bottomBorderRatio = 0x3eb33333;

    set_img_tex(self->topFrame, find_tex(10), def_sz);
    set_img_tex(self->bottomFrame, find_tex(10), def_sz);
    set_img_tex(self->topImage, find_tex(8), def_sz);

    {
        __m128 r = _mm_sub_ps(_mm_loadu_ps(&self->left), kVec4_Neg10_Neg10_10_10);
        void* topImage = self->topImage;
        (*(void (**)(void*, __m128*))(*(char**)topImage + 0x40))(topImage, &r);
    }
    {
        __m128 r = _mm_loadu_ps(&self->left);
        void* backgroundImage = self->backgroundImage;
        (*(void (**)(void*, __m128*))(*(char**)backgroundImage + 0x40))(backgroundImage, &r);
    }

    UI_Button3_SetText((char*)self->firstButton, str_Empty_19);
    UIImage3* btn_img1 = new UIImage3(nullptr);
    set_img_tex(btn_img1, find_tex(0x1c), def_sz);
    UIContainer_SetContent((long long*)self->firstButton, (long long)btn_img1);
    {
        void* firstButton = self->firstButton;
        (*(void (**)(void*, bool))(*(char**)firstButton + 0x30))(firstButton, true);
    }
    {
        Struct_1415e9520_p80* firstButton = (Struct_1415e9520_p80*)self->firstButton;
        __m128 r = kVec4_0_0_140_50;
        Struct_1415e9520_c* c = firstButton->content;
        if (*(void***)c == vtbl_141b59880) {
            *(uint64_t*)&c->left = 0;
            c->right = 0x430c0000;
            c->bottom = 0x42480000;
        } else {
            (*(void (**)(char*, __m128*))(*(char**)c + 0x40))((char*)c, &r);
        }
    }
    {
        Fn firstCallback;
        firstCallback.vft = vtbl_141b59b28;
        firstCallback.fn = (void*)&ScrollBar_StepForward;
        firstCallback.obj = self;
        firstCallback.self = &firstCallback;
        UI_Button3_AddCallback((char*)self->firstButton, firstCallback);
    }

    UI_Button3_SetText((char*)self->secondButton, str_Empty_19);
    UIImage3* btn_img2 = new UIImage3(nullptr);
    set_img_tex(btn_img2, find_tex(0x1c), def_sz);
    UIContainer_SetContent((long long*)self->secondButton, (long long)btn_img2);
    {
        void* secondButton = self->secondButton;
        (*(void (**)(void*, bool))(*(char**)secondButton + 0x30))(secondButton, true);
    }
    {
        __m128 r = kVec4_0_50_140_0;
        Struct_1415e9520_p80* secondButton = (Struct_1415e9520_p80*)self->secondButton;
        Struct_1415e9520_c* c = secondButton->content;
        if (*(void***)c == vtbl_141b59880) {
            c->left = 0;
            c->top = 0x42480000;
            *(uint64_t*)&c->right = 0x430c0000ULL;
        } else {
            (*(void (**)(char*, __m128*))(*(char**)c + 0x40))((char*)c, &r);
        }
    }
    {
        Fn secondCallback;
        secondCallback.vft = vtbl_141b59b28;
        secondCallback.fn = (void*)&I_detailsPage_StepToPrevIndex;
        secondCallback.obj = self;
        secondCallback.self = &secondCallback;
        UI_Button3_AddCallback((char*)self->secondButton, secondCallback);
    }

    void* secondButton = self->secondButton;
    return (*(uint64_t (**)(void*, bool))(*(char**)secondButton + 0x28))(secondButton, false);
}
