// UI_topBar: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/UI_topBar.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with UI_topBar.cpp.
#include "types/UI_topBar.h"
#include "types/UIImageTextureSlot.h"
#include "types/UIMenuItemNode.h"
#include "types/UIMenuListNode.h"
#include "types/MemoryManager.h"
#include "types/UI_Text3.h"
#include "types/UI_Text.h"
#include "types/UI_Button3.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include <new>
#include "types/DebugText.h"
#include "global_names.h"  // global names

namespace {
// Struct_14161f520_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14161f520_unk00 {
    unsigned char _pad_0[0x40];
    unsigned char unk40[0x8];  // 40  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14161f520_unk00) == 0x48, "Struct_14161f520_unk00 layout");
}

namespace {
// Struct_14161f520_container: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14161f520_container {
    unsigned char _pad_0[0x5C];
    unsigned int unk5C;  // 5C
};
static_assert(sizeof(Struct_14161f520_container) == 0x60, "Struct_14161f520_container layout");
}

namespace {
// Struct_14161f520_img_main_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14161f520_img_main_2 {
    unsigned char _pad_0[0xC];
    unsigned char origin[0x4];  // 0C  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14161f520_img_main_2) == 0x10, "Struct_14161f520_img_main_2 layout");
}

namespace {
struct Struct_14161f520_sub_img;
}
namespace {
// Struct_14161f520_c_ptr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14161f520_c_ptr {
    unsigned char _pad_0[0x70];
    Struct_14161f520_sub_img* image;  // 70  src: GUESS (medium)
    unsigned char _pad_78[0x28];
    unsigned int color;  // A0  src: GUESS (medium)
    unsigned char _pad_A4[0x4];
};
static_assert(sizeof(Struct_14161f520_c_ptr) == 0xA8, "Struct_14161f520_c_ptr layout");
}

namespace {
// Struct_14161f520_sub_img: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14161f520_sub_img {
    Struct_14161f520_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    float left;                        // 0C  src: GUESS (medium)
    unsigned int top;                 // 10  src: GUESS (medium)
    float right;                        // 14  src: GUESS (medium)
    unsigned int bottom;                 // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_14161f520_sub_img) == 0x20, "Struct_14161f520_sub_img layout");
}
namespace {
// Struct_14161f520_img2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14161f520_img2 {
    Struct_14161f520_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    float left;                        // 0C  src: GUESS (medium)
    unsigned int top;                 // 10  src: GUESS (medium)
    float right;                        // 14  src: GUESS (medium)
    unsigned int bottom;                 // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x94];
    void* texture;  // B0  src: GUESS (medium)
};
static_assert(sizeof(Struct_14161f520_img2) == 0xB8, "Struct_14161f520_img2 layout");
}
namespace {
// Struct_14161f520_img_main: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14161f520_img_main {
    Struct_14161f520_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0xC];
    unsigned int right;                 // 14  src: GUESS (medium)
    unsigned int bottom;                 // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x94];
    void* texture;  // B0  src: GUESS (medium)
};
static_assert(sizeof(Struct_14161f520_img_main) == 0xB8, "Struct_14161f520_img_main layout");
}
namespace {
typedef unsigned long long u64;

struct Str {
    char buf[16];
    u64 size;
    u64 cap;
};

struct Fn {
    void* vtbl;
    void* fn;
    void* obj;
    u64 pad[4];
    void* self;
};

struct Rect {
    float x, y, w, h;
};

using Rect16 = Rect;
using Q16 = Rect;
struct TC;
}
extern "C" long long* std_string_assign_0d1b0(long long* self, const void* src, unsigned long long n);  // 14010d1b0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" float* MeasureTextExtent(char* self, float* out, void* text, float scale, const TC* style);  // 141182970
extern "C" u64* StringInternMap_GetOrInsert(const char* s);  // 1415c0f90
extern "C" UI_Text3* UI_Text3_ctor(UI_Text3* self, void* a2, Str s, void* /*a4*/, const Rect* r);  // 1415e8bd0
extern "C" void UI_Button3_SetFromRgba(void* self, unsigned int color);  // 1415f1470
extern "C" void UIContainer_SetContent(long long* self, long long content);  // 1415f1cd0
extern "C" void UI_Button3_AddCallback(char* self, Fn src);  // 1415f1e80
extern "C" void UIComponent_SetLabelText(UI_Text* self, const char* s);  // 1415f54c0
extern "C" char* UI_image_ctor(char* self, void* a2);  // 1415f5e30
extern "C" UI_Button3* sub_141606f20(void* a, void** owner, Q16* c);
extern "C" void sub_14161f0f0();
extern "C" unsigned long long sub_14161f100(char* self);
extern "C" char DAT_141b58020[];
extern "C" void* vtbl_141b59880[];
extern "C" void* vtbl_141b5b7e0[];
extern "C" void* vtbl_141b5b818[];
extern "C" float DAT_141b5beb4;
extern "C" float DAT_141b5becc;
extern "C" float DAT_141b5bed4;
extern "C" float DAT_141b5bf0c;
extern "C" float DAT_141b5bf24;
extern "C" __m128 DAT_141b5c180;
extern "C" __m128 DAT_141b5c370;
extern "C" __m128 DAT_141b5c390;
extern "C" __m128 DAT_141b5c3d0;
extern "C" __m128 DAT_141b5c3f0;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" unsigned char DAT_14369aca1;
extern "C" char* DAT_14369ade0;
extern "C" char* DAT_14369aea8;
extern "C" char* DAT_14369aff8;
namespace {

static __forceinline void* mm_alloc(size_t sz) {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
}

struct ImageObj {
    char pad[0xb8];
    static void* operator new(size_t sz) { return mm_alloc(sz); }
    static void operator delete(void*) noexcept {}
    __forceinline ImageObj(void* parent) {
        UI_image_ctor((char*)this, parent);
        *(void***)this = vtbl_141b59880;
    }
};

static __forceinline char* create_text_label() {
    UI_Text3* mem = (UI_Text3*)mm_alloc(0xf8);
    if (!mem)
        return nullptr;
    Str s;
    s.size = 0;
    s.cap = 0xf;
    s.buf[0] = 0;
    std_string_assign_0d1b0((long long*)&s, str_Empty_19, 0);
    Rect r;
    _mm_storeu_ps(&r.x, kVec4_0_0_1_1);
    return (char*)UI_Text3_ctor(mem, nullptr, s, nullptr, &r);
}

static __forceinline void set_btn_callback(char* btn, void* func, void* self) {
    Fn f;
    f.vtbl = vtbl_141b5b7e0;
    f.fn = func;
    f.obj = self;
    f.self = &f;
    UI_Button3_AddCallback(btn, f);
}

static __forceinline void set_btn_color(char* btn, unsigned int col) {
    if (*(unsigned int*)(btn + 0x98) != col) {
        *(unsigned int*)(btn + 0x98) = col;
        char* child = *(char**)(btn + 0x68);
        if (child) {
            if (*(unsigned int*)(child + 0x98) != col) {
                void* p = *(void**)(child + 0xd8);
                if (p)
                    GRefCountNTSImpl_Release(p);
                *(void**)(child + 0xd8) = nullptr;
                *(unsigned int*)(child + 0x98) = col;
            }
        }
    }
}

}

// sub_14161f520  name: UI_topBar::InitLayout  // src: GUESS (confidence: medium) (builds title/status labels and image objects, lays out child widgets, sets callbacks and colors; the)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14161f520: UI_topBar layout and child widget initialization
void UI_topBar::InitLayout(void* payload /* src: GUESS (low) */) {
    SKD_FN(14161f520);
    ImageObj* img1 = new ImageObj(((char*)this));
    this->barImage = img1;

    UI_Text* lbl1 = (UI_Text*)create_text_label();
    u64* title_str = StringInternMap_GetOrInsert("Marketplace Title");
    UIComponent_SetLabelText(lbl1, (const char*)title_str);

    float titleFontSize = kFloat_65;
    if (lbl1->fontSize != titleFontSize) {
        DebugText* p = lbl1->debugText;
        if (p)
            GRefCountNTSImpl_Release(p);
        lbl1->debugText = nullptr;
        lbl1->fontSize = 65.0f;
    }

    Q16 titleRect;
    _mm_storeu_ps(&titleRect.x, kVec4_18_10_368_100);
    UI_Button3* btn1 = sub_141606f20(this, (void**)lbl1, &titleRect);

    set_btn_callback((char*)btn1, (void*)sub_14161f100, this);
    set_btn_color((char*)btn1, 0xffbbbbbb);

    UI_Text* lbl2 = (UI_Text*)create_text_label();
    UIComponent_SetLabelText(lbl2, "0");

    if (lbl2->fontSize != titleFontSize) {
        DebugText* p = lbl2->debugText;
        if (p)
            GRefCountNTSImpl_Release(p);
        lbl2->debugText = nullptr;
        lbl2->fontSize = 65.0f;
    }

    if (lbl2->alignment != 1) {
        DebugText* p = lbl2->debugText;
        if (p)
            GRefCountNTSImpl_Release(p);
        lbl2->debugText = nullptr;
        lbl2->alignment = 1;
    }

    float height = lbl2->right - lbl2->left;
    float width_val;
    if (lbl2->isUpperCase != 0) {
        void* str_p = &lbl2->upperText;
        if ((u64)lbl2->upperCaseTextCapacity >= 0x10)
            str_p = *(void**)str_p;
        float out1_s[2];  // sub_141182970 writes two floats
        float& out1 = out1_s[0];
        MeasureTextExtent(g_pGFxDrawTextManager, out1_s, str_p, height, (const TC*)&lbl2->textColor);
        width_val = out1;
    } else {
        void* str_p = &lbl2->plainText;
        if ((u64)lbl2->textCapacity >= 0x10)
            str_p = *(void**)str_p;
        float out2_s[2];  // sub_141182970 writes two floats
        float& out2 = out2_s[0];
        MeasureTextExtent(g_pGFxDrawTextManager, out2_s, str_p, height, (const TC*)&lbl2->textColor);
        width_val = out2;
    }
    *(float*)&this->numberLabelWidth = width_val;

    Struct_14161f520_img2* img2 = (Struct_14161f520_img2*)(new ImageObj(nullptr));

    UIMenuItemNode* node1 = (UIMenuItemNode*)g_pPictureRecord;
    UIImageTextureSlot* tex1 = nullptr;
    if (node1) {
        while (node1->imageId != 0) {
            node1 = node1->next;
            if (!node1)
                goto tex1_done;
        }
        tex1 = node1->data;
    }
tex1_done:
    img2->texture = tex1;
    float def_sz = kFloat_50;
    float imageWidth = def_sz;
    float imageHeight = def_sz;
    if (tex1) {
        imageHeight = tex1->height;
        imageWidth = tex1->width;
    }
    Rect r_img2;
    *(u64*)&r_img2.x = 0;
    r_img2.w = imageWidth;
    r_img2.h = imageHeight;
    (*(void (**)(void*, Rect*))(img2->vtbl)->unk40)(img2, &r_img2);

    float x_pos = kFloat_95 - (*(float*)&this->numberLabelWidth);
    float w_pos = x_pos + kFloat_70;
    r_img2.x = x_pos;
    *(unsigned int*)&r_img2.y = 0x40a00000;
    r_img2.w = w_pos;
    *(unsigned int*)&r_img2.h = 0x42960000;
    if ((void**)img2->vtbl == vtbl_141b59880) {
        img2->left = x_pos;
        img2->top = 0x40a00000;
        img2->right = w_pos;
        img2->bottom = 0x42960000;
    } else {
        (*(void (**)(void*, Rect*))(img2->vtbl)->unk40)(img2, &r_img2);
    }

    UI_Button3* container;
    UI_Button3* mem_c = (UI_Button3*)mm_alloc(0xa8);
    if (mem_c) {
        Rect16 rc;
        _mm_storeu_ps(&rc.x, _mm_setzero_ps());
        container = mem_c->Construct(this, nullptr, &rc);
    } else {
        container = nullptr;
    }

    UI_Text3* old_child = container->label;
    if ((char*)old_child != (char*)lbl2) {
        if (old_child) {
            ((void (*)(void*, void*))(*(UI_Button3_vtbl**)container)->vfD)(container, old_child);  // retail: rdx = old child [obj+0x68]
            UI_Text3* oldChildText = container->label;
            if (oldChildText) {
                ((void (*)(void*, unsigned int))(*(UI_Text3_vtbl**)oldChildText)->vf0)(oldChildText, 1);
            }
        }
        *(char**)&container->label = (char*)lbl2;
        lbl2->vf9(container);
        container->SetState(container->state);
    }

    ((Struct_14161f520_container*)container)->unk5C = 0x42960000;
    Rect r_c1;
    _mm_storeu_ps(&r_c1.x, kVec4_3620_13_3810_103);
    container->vf8(&r_c1);
    UIContainer_SetContent((long long*)container, (long long)img2);
    *(char**)&this->iconContainer = (char*)container;
    ((Struct_14161f520_container*)container)->unk5C = 0;

    _mm_storeu_ps(&r_c1.x, kVec4_3620_13_3810_103);
    Struct_14161f520_c_ptr* c_ptr = (Struct_14161f520_c_ptr*)this->iconContainer;
    (*(void (**)(void*, Rect*))(*(char**)c_ptr + 0x40))(c_ptr, &r_c1);

    c_ptr = (Struct_14161f520_c_ptr*)this->iconContainer;
    r_c1.x = x_pos;
    *(unsigned int*)&r_c1.y = 0x40a00000;
    r_c1.w = w_pos;
    *(unsigned int*)&r_c1.h = 0x42960000;
    Struct_14161f520_sub_img* sub_img = c_ptr->image;
    if ((void**)sub_img->vtbl == vtbl_141b59880) {
        sub_img->left = x_pos;
        sub_img->top = 0x40a00000;
        sub_img->right = w_pos;
        sub_img->bottom = 0x42960000;
    } else {
        (*(void (**)(void*, Rect*))(sub_img->vtbl)->unk40)(sub_img, &r_c1);
    }

    set_btn_callback((char*)this->iconContainer, (void*)sub_14161f0f0, this);
    set_btn_color((char*)this->iconContainer, 0xffbbbbbb);

    c_ptr = (Struct_14161f520_c_ptr*)this->iconContainer;
    if (c_ptr->color != 0xffbbbbbb) {
        c_ptr->color = 0xffbbbbbb;
        if (c_ptr->image != nullptr) {
            UI_Button3_SetFromRgba(c_ptr, 0xffbbbbbb);
        }
    }

    if (g_MemoryManager_Shutdown_bb9b0_flag_3 != 0) {
        UI_Text* lbl3 = (UI_Text*)create_text_label();
        UIComponent_SetLabelText(lbl3, "PRODUCTION ENVIRONMENT");

        if (lbl3->fontSize != kFloat_130) {
            DebugText* p = lbl3->debugText;
            if (p)
                GRefCountNTSImpl_Release(p);
            lbl3->debugText = nullptr;
            lbl3->fontSize = 130.0f;
        }
        if (lbl3->drawColor != 0xccff00ff) {
            DebugText* p = lbl3->debugText;
            if (p)
                GRefCountNTSImpl_Release(p);
            lbl3->debugText = nullptr;
            lbl3->drawColor = 0xccff00ff;
        }
        if (lbl3->alignment != 2) {
            DebugText* p = lbl3->debugText;
            if (p)
                GRefCountNTSImpl_Release(p);
            lbl3->debugText = nullptr;
            lbl3->alignment = 2;
        }

        Q16 warningRect;
        _mm_storeu_ps(&warningRect.x, kVec4_1300_40_2500_185);
        UI_Button3* btn3 = sub_141606f20(this, (void**)lbl3, &warningRect);
        if (btn3->highlightTextColor != 0xccff00ff) {
            *(unsigned int*)&btn3->highlightTextColor = 0xccff00ff;
        }
        set_btn_color((char*)btn3, 0xccff00ff);
    }

    this->unk58 = payload;

    UIMenuListNode* node2 = (UIMenuListNode*)g_pListNode_2;
    UIImageTextureSlot* tex2 = nullptr;
    if (node2) {
        while (node2->id != 0x1d) {
            node2 = node2->next;
            if (!node2)
                goto tex2_done;
        }
        tex2 = node2->data;
    }
tex2_done:
    Struct_14161f520_img_main* img_main = (Struct_14161f520_img_main*)this->barImage;
    img_main->texture = tex2;
    float bannerHeight = def_sz;
    float bannerWidth = def_sz;
    if (tex2) {
        bannerHeight = tex2->height;
        bannerWidth = tex2->width;
    }
    Rect r_main;
    *(u64*)&r_main.x = 0;
    r_main.w = bannerWidth;
    r_main.h = bannerHeight;
    (*(void (**)(void*, Rect*))(img_main->vtbl)->unk40)(img_main, &r_main);

    _mm_storeu_ps(&r_main.x, kVec4_0_0_3840_160);
    if (*(void***)this == vtbl_141b5b818) {
        *(u64*)&this->left = 0;
        this->right = 3840.0f;
        this->bottom = 160.0f;
    } else {
        this->vf8(&r_main);
    }

    _mm_storeu_ps(&r_main.x, kVec4_0_0_3840_160);
    img_main = (Struct_14161f520_img_main*)this->barImage;
    if ((void**)img_main->vtbl == vtbl_141b59880) {
        *(u64*)((Struct_14161f520_img_main_2*)img_main)->origin = 0;
        img_main->right = 0x45700000;
        img_main->bottom = 0x43200000;
    } else {
        (*(void (**)(void*, Rect*))(img_main->vtbl)->unk40)(img_main, &r_main);
    }
}
