// UI_tag: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/UI_tag.h
#include "types/UI_Text3.h"
#include "types/UI_tag.h"
#include "types/UIDisplayNode.h"
#include <stdint.h>
#include "ui_element_rect.h"
#include "types/UI_element.h"
#include <new>
#include "mem_tag_list_push_front.h"
#include "global_names.h"  // global names

namespace {
// Struct_141620b10_out: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141620b10_out {
    void* unk00;  // 00
    unsigned char _pad_8[0xC];
    unsigned int unk14;  // 14
};
static_assert(sizeof(Struct_141620b10_out) == 0x18, "Struct_141620b10_out layout");
}
namespace {
struct Rect {
    float x, y, w, h;
};
struct Str {
    char buf[16];
    unsigned long long size;
    unsigned long long cap;
    __forceinline Str(const char* s, unsigned long long n);
    Str(const Str& o) { *this = o; }
    __forceinline ~Str();
};
}
extern "C" void UI_element_ctor_e7a50(void*, void*, void*, Rect);  // 1415e7a50: UI widget base ctor
extern "C" void UI_element_dtor(void*);  // 1415e7980: UI widget base dtor
extern "C" void UI_image_ctor(void*, void*);  // 1415f5e30: UI_image base ctor
extern "C" void* UI_Text3_ctor(void*, void*, Str, void*, Rect);  // 1415e8bd0: text widget ctor
extern "C" void std_string_assign_0d1b0(void*, const char*, unsigned long long);  // 14010d1b0
extern "C" void GRefCountNTSImpl_Release(void*);  // 140cf3270
extern "C" void UI_tag_SetRect(void*, Rect*);  // 141621100
extern "C" extern char DAT_141b5b998[];  // UI_tag::vftable
extern "C" extern char DAT_141b59880[];  // UI_image3::vftable
extern "C" extern char DAT_141b58020[];  // ""
extern "C" extern int* DAT_14369aea8;  // icon list head
namespace {
__forceinline Str::Str(const char* s, unsigned long long n) {
    size = 0;
    cap = 15;
    buf[0] = 0;
    std_string_assign_0d1b0(this, s, n);
}
__forceinline Str::~Str() {
    if (cap >= 16) ((void (*)(void*, unsigned long long))operator_delete_sized)(*(void**)buf, cap + 1);
}
__forceinline Rect unitRect() {
    Rect r = {0.0f, 0.0f, 1.0f, 1.0f};
    return r;
}
struct Widget {
    void* vtbl;
    char body[0x50];
    __forceinline Widget(void* parent /* src: GUESS (medium) */) { UI_element_ctor_e7a50(this, parent, nullptr, unitRect()); }
    __forceinline ~Widget() { UI_element_dtor(this); }
};
struct Image3 {
    void** vtbl;
    char pad8[4];
    float x;                            // +0x0c
    float y;                            // +0x10
    float w;                            // +0x14
    float h;                            // +0x18
    char rest[0x9c];  // retail allocates 0xb8 (+0xb0 is written below); this was 0x20
    static void* operator new(size_t n) { return mmAlloc(n); }
    static void operator delete(void*) {}
    __forceinline Image3(void* owner /* src: GUESS (medium) */) {
        UI_image_ctor(this, owner);
        vtbl = (void**)UI_image3_vftable;
    }
    __forceinline void setRect(const Rect& r) {
        if (vtbl == (void**)UI_image3_vftable) {
            x = r.x;
            y = r.y;
            w = r.w;
            h = r.h;
        } else {
            ((void (*)(Image3*, const Rect*))vtbl[8])(this, &r);
        }
    }
};
struct Tag : Widget {
    char* text;                         // +0x58
    Image3* icon;                       // +0x60
    __forceinline Tag(void* parent /* src: GUESS (medium) */);
};
__forceinline Tag::Tag(void* parent) : Widget(parent) {
    vtbl = UI_tag_vftable;
    void* p = mmAlloc(0xf8);  // src: GUESS (low) text widget storage
    char* t = p ? (char*)UI_Text3_ctor(p, this, Str(str_Empty_19, 0), nullptr, unitRect()) : nullptr;  // src: GUESS (medium) text widget
    text = t;
    if (*(float*)(t + 0xa8) != 60.0f) {
        if (*(void**)(t + 0xd8)) GRefCountNTSImpl_Release(*(void**)(t + 0xd8));
        *(void**)(t + 0xd8) = nullptr;
        *(float*)(t + 0xa8) = 60.0f;
    }
    Image3* img = new Image3(this);  // src: GUESS (medium) icon image
    icon = img;
    char* data = nullptr;  // src: GUESS (medium) first type-0xc icon entry
    for (int* n = g_pListNode_2; n; n = *(int**)(n + 0xc)) {  // src: GUESS (medium) icon list node
        if (*n == 0xc) {
            data = *(char**)(n + 0xa);
            break;
        }
    }
    *(char**)((char*)img + 0xb0) = data;
    float w = 50.0f, h = 50.0f;  // src: GUESS (medium) icon size
    if (data) {
        h = *(float*)(data + 0xc);
        w = *(float*)(data + 8);
    }
    Rect r;  // src: GUESS (low) initial image rect
    *(unsigned long long*)&r.x = 0;
    r.w = w;
    r.h = h;
    ((void (*)(Image3*, Rect*))img->vtbl[8])(img, &r);
    *((bool*)icon + 0x59) = true;
    char* ic = (char*)icon;  // src: GUESS (low) icon view
    *(float*)(ic + 0x70) = 0.3f;
    *(float*)(ic + 0x78) = 0.3f;
    *(float*)(ic + 0x80) = 0.3f;
    *(float*)(ic + 0x88) = 0.3f;
    ic = (char*)icon;
    *(float*)(ic + 0x6c) = 12.0f;
    *(float*)(ic + 0x74) = 12.0f;
    *(float*)(ic + 0x7c) = 12.0f;
    *(float*)(ic + 0x84) = 12.0f;
    Rect r2 = {0.0f, 400.0f, 0.0f, 100.0f};  // src: GUESS (low) icon placement
    icon->setRect(r2);
    *(int*)((char*)this + 0x50) = 0xd;
    Rect r3 = {0.0f, 0.0f, 300.0f, 80.0f};  // src: GUESS (low) tag layout rect
    UI_tag_SetRect(this, &r3);
}
}
namespace {
// Struct_141621100_child: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141621100_child {
    unsigned char _pad_0[0xC];
    float left;                        // 0C  src: GUESS (low) (field of UI_image3)
    float top;                        // 10  src: GUESS (low) (field of UI_image3)
    float right;                        // 14  src: GUESS (low) (field of UI_image3)
    float bottom;                        // 18  src: GUESS (low) (field of UI_image3)
};
static_assert(sizeof(Struct_141621100_child) == 0x1C, "Struct_141621100_child layout");
}
struct Vec4 {
    float x, y, z, w;
};
extern "C" char vtbl_141b59880[];
// UI_image3 vftable
struct Child {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void set(Vec4* v);
};

// sub_141620b70  name: Misc_ShutdownMembers  // src: GUESS (confidence: low) (calls virtual slot 0x10 on two member pointers at +0x58 and +0x60, then tail-returns the second resu)
// sub_141620b70: calls vslot 0x10 on this->[0x58], then tail-returns vslot 0x10 on this->[0x60].
long long UI_tag::sub_141620b70() {
    SKD_FN(141620b70);
    UI_Text3* first = this->label;  // src: GUESS (low)
    first->vf2();
    void* second = this->icon;  // src: GUESS (low)
    return (*(long long (**)(void*))(*(char**)second + 0x10))(second);
}

// sub_141620ce0  name: UI_tag::MoveTo  // src: GUESS (confidence: medium) (vtable slot 7 of the RTTI class UI_tag; the other classes move their centre there)
// sub_141620ce0: moves a tag so that its top left corner is at (x, y); its size stays. Every other interface element takes
// the point as its new centre.
void UI_tag::MoveTo(float x /* src: GUESS (high) */, float y /* src: GUESS (high) */) {
    SKD_FN(141620ce0);
    UI_element* tag /* src: GUESS (high) */ = (UI_element*)this;
    const float halfWidth = (tag->right - tag->left) * 0.5f;  // src: GUESS (high)
    const float halfHeight = (tag->bottom - tag->top) * 0.5f;  // src: GUESS (high)
    ui::MoveCenterTo(tag, halfWidth + x, halfHeight + y);
}

// sub_141621210  name: UI_tag::UI_tag  // src: GUESS (confidence: high) (constructs UI_tag widget, sets UI_tag vftable, builds text child and icon, then calls SetRect layout)
// sub_141621210 -- UI_tag::UI_tag(parent): UI widget base ctor (unit rect), a text child
// (+0x58) forced to font size 60, and a UI_image3 icon (+0x60) bound to the first type-0xc
// entry of the global icon list (sized from it, else 50x50), styled (alpha 0.3, margin 12)
// and placed at (0, 400, 0, 100); then the tag lays itself out at (0, 0, 300, 80).
void* UI_tag::Construct_141621210(UI_element* parent /* src: GUESS (medium) */) {
    SKD_FN(141621210);
    Tag* self = (Tag*)this;
    return new (self) Tag((void*)parent);
}

// sub_141621100  name: UI_tag::SetRect  // src: GUESS (confidence: medium) (four floats stored at +0xc..0x18, forwarded to children)
// sub_141621100 -- UI widget SetRect/SetColor(const float4*): store the four floats at this+0xc..0x18,
// forward a copy to the child at +0x58 (vfunc[8] = +0x40) and to the child at +0x60: when that child is a
// UI_image3 (vtable 141b59880; speculative-devirtualised by the retail PGO build) the same four floats are
// written straight into its +0xc..0x18, otherwise its vfunc[8] is called with the copy.
void UI_tag::SetRect(void* rectInput /* src: GUESS (medium) */) {
    SKD_FN(141621100);
    const Vec4* in /* src: GUESS (high) */ = (const Vec4*)rectInput;
    float yVal = in->y;  // src: GUESS (medium)
    float wVal = in->w;  // src: GUESS (medium)
    float zVal = in->z;  // src: GUESS (medium)
    *(unsigned int*)&this->left = *(const unsigned*)in;
    this->top = yVal;
    this->right = zVal;
    this->bottom = wVal;
    Vec4 tmp = *in;  // src: GUESS (medium)
    ((Child*)this->label)->set(&tmp);
    Child* child = (Child*)this->icon;  // src: GUESS (medium)
    float xCopy = in->x, yCopy = in->y, zCopy = in->z, wCopy = in->w;  // src: GUESS (medium)
    tmp.x = xCopy;
    tmp.y = yCopy;
    tmp.z = zCopy;
    tmp.w = wCopy;
    if (*(char**)child == vtbl_141b59880) {
        ((Struct_141621100_child*)child)->left = xCopy;
        ((Struct_141621100_child*)child)->top = yCopy;
        ((Struct_141621100_child*)child)->right = zCopy;
        ((Struct_141621100_child*)child)->bottom = wCopy;
        return;
    }
    child->set(&tmp);
}
