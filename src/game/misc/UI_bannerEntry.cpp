// UI_bannerEntry: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/UI_bannerEntry.h
#include "types/Struct_1416264e0.h"
#include "types/UI_bannerEntry.h"
#include <stdint.h>
#include <stddef.h>
#include "types/UI_element.h"
#include "ui_tween.h"
#include "types/UI_ScrollingList.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include <new>
#include "global_names.h"  // global names
struct GFxDrawTextManager;
struct UI_Text;

namespace {
// Struct_1416264e0_item: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1416264e0_item {
    void* unk00;  // 00
    unsigned char _pad_8[0x50];
    void* label;                        // 58  src: GUESS (medium)
    void* icon;                        // 60  src: GUESS (medium)
};
static_assert(sizeof(Struct_1416264e0_item) == 0x68, "Struct_1416264e0_item layout");
}
extern "C" long long GFxDrawTextManager_EndDisplay(GFxDrawTextManager* a1);  // 141181bb0
extern "C" float UIText_MeasureSelectedString_f50e0(UI_Text* self);  // 1415f50e0
extern "C" char vtbl_141b5b998[];
extern "C" char DAT_1420cce50[];
extern "C" int DAT_14369acb0;
extern "C" char* DAT_14369ade0;
extern "C" void* DAT_14369ae18;
namespace {
struct Transform2D {
    float m00;
    float m01;
    float tx;
    float m10;
    float m11;
    float ty;
};

__forceinline void CallVFunc10(void* obj /* src: GUESS (medium) object whose vtbl slot 0x10 is called */) {
    (*(void (**)(void*))(*(char**)obj + 0x10))(obj);
}

__forceinline void FlushRenderState() {
    int state = g_MenuManager_UpdateViewportLayout_int_5;  // src: GUESS (medium) pending render-state mode
    if (state != 0) {
        if (state == 1) {
            (*(void (**)(void*))(*(char**)g_pGRenderer + 0x68))(g_pGRenderer);
        } else if (state == 2) {
            GFxDrawTextManager_EndDisplay((GFxDrawTextManager*)g_pGFxDrawTextManager);
        }
        g_MenuManager_UpdateViewportLayout_int_5 = 0;
    }
}
}
extern "C" char DAT_141b5bcc8[];
extern "C" char DAT_141b5bb88[];
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" __declspec(noreturn) void _invalid_parameter_noinfo_noreturn();
struct MemoryManager;
struct UI_element;
struct UI_image;
struct UI_listEntry;
// Opaque_141627820_arg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141627820_arg3;
namespace {
struct Str {
    char buf[16];
    uint64_t len;
    uint64_t cap;
    __forceinline Str(const char* s, uint64_t n);
    __forceinline ~Str() {}
};
struct Text;
}
extern "C" long long* std_string_assign_0d1b0(void* self, const void* src, unsigned long long n);  // 14010d1b0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" Text* UI_Text_ctor_f4e80(Text* self, void* parent, Str src, void*, const float* rect);  // 1415f4e80
extern "C" UI_image* UI_image_ctor(UI_image* self, UI_element* parent /* src: GUESS (low) */);  // 1415f5e30
extern "C" UI_listEntry* UI_listEntry_ctor(void* self, UI_element* arg2 /* src: GUESS (low) */, void* arg3 /* src: GUESS (low) */);  // 141624e90
extern "C" void dtor_141624f50(void* self);
extern "C" void* vtbl_141b5bcc8[];
extern "C" float DAT_141b5beb4;
extern "C" __m128 DAT_141b5c180;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void* DAT_14369aea8;
namespace {

__forceinline Str::Str(const char* s, uint64_t n) {
    len = 0;
    cap = 0xF;
    buf[0] = 0;
    std_string_assign_0d1b0(this, s, n);
}

struct MMBase {
    static __forceinline void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}
};

struct Text : MMBase {
    char pad[0xE8];
    __forceinline Text(void* parent) {
        __m128 r = kVec4_0_0_1_1;
        UI_Text_ctor_f4e80(this, parent, Str(" ", 1), nullptr, (const float*)&r);
    }
};

struct Img : MMBase {
    char pad[0xB8];
    __forceinline Img(void* parent) {
        UI_image_ctor((UI_image*)this, (UI_element*)parent);
    }
};

struct Node {
    uint32_t id;
    uint32_t pad4;
    char pad8[0x20];
    void* val;
    Node* next;
};

struct BaseWrap {
    __forceinline BaseWrap(void* self, void* arg2, void* arg3) {
        UI_listEntry_ctor(self, (UI_element*)arg2, arg3);
    }
    __forceinline ~BaseWrap() {
        dtor_141624f50(this);
    }
};

struct BannerEntry : BaseWrap {
    __forceinline BannerEntry(void* arg2 /* src: GUESS (low) */, void* arg3 /* src: GUESS (low) */)
        : BaseWrap(this, arg2, arg3) {
        *(void***)this = vtbl_141b5bcc8;
        char* self = (char*)this;
        *(uint64_t*)(self + 0x150) = 0;
        *(uint64_t*)(self + 0x158) = 0;
        *(uint64_t*)(self + 0x160) = 0;

        *(Text**)(self + 0x148) = new Text(self);

        char* img1 = (char*)(new Img(self));  // src: GUESS (medium) first banner image
        *(char**)(self + 0x168) = img1;

        // Look up the texture with id 0x22 in the global node list
        Node* n = (Node*)g_pListNode_2;
        void* tex1 = nullptr;  // src: GUESS (medium) texture for id 0x22
        if (n) {
            while (n->id != 0x22) {
                n = n->next;
                if (!n)
                    goto done1;
            }
            tex1 = n->val;
        }
    done1:
        *(void**)(img1 + 0xB0) = tex1;
        float def = kFloat_50;  // src: GUESS (low) default size
        float w1 = def;  // src: GUESS (low) width
        float h1 = def;  // src: GUESS (low) height
        if (tex1) {
            h1 = *(float*)((char*)tex1 + 0xC);
            w1 = *(float*)((char*)tex1 + 0x8);
        }
        struct {
            uint64_t z;
            float w;
            float h;
        } rect;
        rect.z = 0;
        rect.w = w1;
        rect.h = h1;
        (*(void(__fastcall**)(void*, void*))(*(uint64_t*)img1 + 0x40))(img1, &rect);

        *(uint8_t*)(*(char**)(self + 0x168) + 0x59) = 1;
        uint32_t* p1 = *(uint32_t**)(self + 0x168);  // src: GUESS (low) float slots of first image
        p1[0x1B] = 0x42F00000;
        p1[0x1D] = 0x42200000;
        p1[0x1F] = 0x42F00000;
        p1[0x21] = 0x42200000;
        uint32_t* p2 = *(uint32_t**)(self + 0x168);  // src: GUESS (low) float slots of first image
        p2[0x1C] = 0x3EB33333;
        p2[0x1E] = 0x3EB33333;
        p2[0x20] = 0x3EB33333;
        p2[0x22] = 0x3EB33333;
        uint32_t* p3 = *(uint32_t**)(self + 0xE0);  // src: GUESS (low) float slots of Text object
        p3[0x1B] = 0x41A00000;
        p3[0x1D] = 0x41A00000;
        p3[0x1F] = 0x41A00000;
        p3[0x21] = 0x41A00000;
        uint32_t* p4 = *(uint32_t**)(self + 0xE0);  // src: GUESS (low) float slots of Text object
        p4[0x1C] = 0x3EB33333;
        p4[0x1E] = 0x3EB33333;
        p4[0x20] = 0x3EB33333;
        p4[0x22] = 0x3EB33333;

        // Look up the texture with id 0x1D in the global node list
        Node* n2 = (Node*)g_pListNode_2;
        void* tex2 = nullptr;  // src: GUESS (medium) texture for id 0x1D
        if (n2) {
            while (n2->id != 0x1D) {
                n2 = n2->next;
                if (!n2)
                    goto done2;
            }
            tex2 = n2->val;
        }
    done2:
        char* b8 = *(char**)(self + 0xB8);  // src: GUESS (medium) second image
        *(void**)(b8 + 0xB0) = tex2;
        float h2 = def;  // src: GUESS (low) height
        if (tex2) {
            h2 = *(float*)((char*)tex2 + 0xC);
            def = *(float*)((char*)tex2 + 0x8);
        }
        rect.z = 0;
        rect.w = def;
        rect.h = h2;
        (*(void(__fastcall**)(void*, void*))(*(uint64_t*)b8 + 0x40))(b8, &rect);

        *(Img**)(self + 0x170) = new Img(self);
        *(uint32_t*)(self + 0x88) = 0x45700000;
        *(uint32_t*)(self + 0x8C) = 0x44610000;
    }
};

}

// sub_1416264e0  name: UIComponent::Render  // src: GUESS (confidence: low) (Checks viewport size bounds, sets a 2D transform, then calls render vfuncs on child components and a)
// sub_1416264e0: renders UI elements and sub-components if viewport dimensions are within bounds
void UI_bannerEntry::Render() {
    SKD_FN(1416264e0);
    Struct_1416264e0* viewport = (Struct_1416264e0*)this->viewport;  // src: GUESS (low) viewport context at +0x20
    if ((float)viewport->unk0C > this->unk7C)
        return;
    if (2160.0f < this->unk74)
        return;
    if (3840.0f < this->unk70)
        return;
    if ((float)viewport->unk08 > this->unk78)
        return;

    float scale = viewport->unk28;  // src: GUESS (medium)
    float x = scale * this->centerX * viewport->unk2C;  // src: GUESS (medium)
    float y = scale * this->centerY;  // src: GUESS (medium)

    Transform2D mat;  // src: GUESS (medium) 2D transform passed to the render vfunc
    *(uint64_t*)&mat.m00 = 0x3F800000ULL;
    mat.m10 = 0.0f;
    mat.m11 = 1.0f;

    float vx = x / (float)viewport->unk10;  // src: GUESS (low)
    mat.tx = vx + vx;

    float vy = y / (float)viewport->viewportHeight;  // src: GUESS (low)
    mat.ty = (1.0f - (vy + vy)) - 1.0f;

    FlushRenderState();

    (*(void (**)(void*, Transform2D*))(*(char**)g_pGRenderer + 0x78))(g_pGRenderer, &mat);

    CallVFunc10(this->shadowImage);
    CallVFunc10(this->pictureImage);
    CallVFunc10(this->loadingImage);
    UIText_MeasureSelectedString_f50e0(this->authorText);
    CallVFunc10(this->officialIcon);
    CallVFunc10(this->unkF0);
    CallVFunc10(this->titleUnderline);

    void** begin = (void**)this->tagsBegin;  // src: GUESS (medium) item array begin
    void** end = (void**)this->tagsEnd;  // src: GUESS (medium) item array end
    size_t count = end - begin;  // src: GUESS (medium)
    for (size_t i = 0; i < count; ++i) {  // src: GUESS (medium) loop index
        Struct_1416264e0_item* item = (Struct_1416264e0_item*)begin[i];  // src: GUESS (medium)
        if ((char*)item->unk00 == vtbl_141b5b998) {
            CallVFunc10(item->label);
            CallVFunc10(item->icon);
        } else {
            CallVFunc10(item);
        }
        begin = (void**)this->tagsBegin;
        end = (void**)this->tagsEnd;
        count = end - begin;
    }

    CallVFunc10(this->glowImage);
    CallVFunc10(this->titleText);
    CallVFunc10(this->authorText);

    if (this->isOnSale != 0) {
        CallVFunc10(this->unk168);
        CallVFunc10(this->salePriceText);
    }

    FlushRenderState();

    (*(void (**)(void*, void*))(*(char**)g_pGRenderer + 0x78))(g_pGRenderer, g_MapMenu_GetVisibleRect_vector);
}

// sub_141627790  name: UI_bannerEntry::~UI_bannerEntry  // src: EXE (RTTI UI_bannerEntry; destructor stores vtbl_141b5bcc8)
// UI_bannerEntry::~UI_bannerEntry — frees buffer at +0x150, resets to UI_listEntry, tail-calls base dtor.
void UI_bannerEntry::Destruct_141627790() {
    SKD_FN(141627790);
    *(char**)this = UI_bannerEntry_vftable;
    long long buffer = ((long long*)this)[0x2A];  // src: GUESS (medium) buffer pointer at +0x150
    if (buffer) {
        // Large allocations store the original base pointer 8 bytes before the user block.
        if (((((long long*)this)[0x2C] - buffer) & ~7LL) >= 0x1000) {
            if ((unsigned long long)(buffer - *(long long*)(buffer - 8) - 8) > 0x1F)
                _invalid_parameter_noinfo_noreturn();
            buffer = *(long long*)(buffer - 8);
        }
        ((void (*)(long long))operator_delete_sized)(buffer);
        ((long long*)this)[0x2A] = 0;
        ((long long*)this)[0x2B] = 0;
        ((long long*)this)[0x2C] = 0;
    }
    *(char**)this = UI_listEntry_vftable;
    return this->Destruct();
}

// sub_141627670  name: UI_bannerEntry::SetSelected  // src: GUESS (confidence: medium) (vtable slot 0xF of the RTTI class UI_bannerEntry; the same steps as UI_listEntry::SetSelected, sub_1416243f0, in that slot of its base class)
// sub_141627670: marks a banner of the Creations menu as selected or not: the banner grows or shrinks and its frame fades in or out.
void UI_bannerEntry::SetSelected_141627670(bool selected /* src: GUESS (high) */) {
    SKD_FN(141627670);
    this->unk108 = selected;

    ui::Tween& size = ui::TweenAt(&this->highlight);  // src: GUESS (medium)
    const float wantedSize = selected ? 1.0f : 0.0f;  // src: GUESS (medium)
    if (wantedSize != size.to)
        size.MoveTo(wantedSize, 1, 0.15f);

    ui::Tween& frame = ui::TweenAt(&this->glow);  // src: GUESS (low)
    if (selected)
        frame.MoveTo(1.0f, 2, 0.22f, 0.015000001f);
    else
        frame.MoveTo(0.0f, 2, 0.15f);
}

// sub_141627820  name: UI_bannerEntry::UI_bannerEntry  // src: GUESS (confidence: high) (placement-new wrapper builds BannerEntry, sets vtable, creates Text/Img children, looks up textures )
// locals: src: GUESS (confidence: low) (named from their use)
// sub_141627820: UI_bannerEntry constructor
void* UI_bannerEntry::Construct_141627820(UI_ScrollingList* parentList /* src: GUESS (low) */, void* arg3__p) {
    SKD_FN(141627820);
    Opaque_141627820_arg3* entryData /* src: GUESS (low) */ = (Opaque_141627820_arg3*)arg3__p;  // src: GUESS (confidence: medium) (read off the code: parentList -> UI_ScrollingList)
    __assume(this != nullptr);
    return new ((void*)this) BannerEntry(parentList, (void*)entryData);
}
