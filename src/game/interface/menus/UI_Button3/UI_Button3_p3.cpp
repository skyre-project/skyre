// UI_Button3: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/UI_Button3.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with UI_Button3.cpp.
#include "types/UI_Button3.h"
#include "types/UI_Text3.h"
#include "mem_alloc_free.h"
#include <new>
#include "global_names.h"  // global names
struct UI_Text;

namespace {
// Struct_1415f2210_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415f2210_this {
    unsigned char _pad_0[0x5C];
    float textPadding;  // 5C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415f2210_this) == 0x60, "Struct_1415f2210_this layout");
}
extern "C" long long* std_string_assign_0d1b0(void* dst, const void* src, unsigned long long n);  // 14010d1b0
extern "C" UI_Text3* UI_Text3_ctor(void* mem, void* parent, void* str, void* r9unused, void* rect);  // 1415e8bd0
extern "C" void UIComponent_SetLabelText(UI_Text* child, const char* text);  // 1415f54c0
extern "C" void operator_delete_sized(void* p, unsigned long long bytes);  // 1415a743c
extern "C" char DAT_141b58020[];
extern "C" __declspec(align(16)) const float DAT_141b5c180[4];
namespace {
struct Rect16 {
    float v[4];
};
struct StrBuf {
    char buf[16];
    unsigned long long size;
    unsigned long long cap;
};
struct Child {
    char raw[0xf8];
    static void* operator new(size_t n) { return MMAlloc(n); }
    static void operator delete(void* p, size_t n) { operator_delete_sized(p, n); }
    Child(void* parent) {
        StrBuf s;
        s.size = 0;
        s.cap = 0xf;
        s.buf[0] = 0;
        std_string_assign_0d1b0(&s, str_Empty_19, 0);
        Rect16 r = *(const Rect16*)kVec4_0_0_1_1;
        UI_Text3_ctor(this, parent, &s, 0, &r);
    }
};
}

// sub_1415f2210  name: UI_Button3::SetText  // src: GUESS (confidence: medium) (lazy child text widget, then sets text and grows the rect)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1415f2210 -- UI label: set the text.  Lazily creates the child text widget at this+0x68
// (0xf8-byte object from the engine MemoryManager, ctor sub_1415e8bd0(obj, parent, &emptyString,
// ..., &rect{0,0,1,1}); the allocation is freed by sized-delete sub_1415a743c on ctor unwind), runs the
// layout refresh sub_1415f1f60, then assigns the C string through sub_1415f54c0(child, text).  Finally
// the child's preferred height/width (vtbl slot 0x58 -> float) is measured and, if the label rect
// (leftEdge=+0xc, x1=+0x14, pad=+0x5c) is too small, the label's rect is extended and set through
// this->vslot(0x40)(&newRect{leftEdge, y0=+0x10, leftEdge+pad+pref+10.0, y1=+0x18}).
void UI_Button3::SetText(const char* text /* src: GUESS (high) */) {
    SKD_FN(1415f2210);
    Child*& childSlot = *(Child**)&this->label;  // src: GUESS (medium) (child text widget slot)
    if (childSlot == 0) {
        Child* c = new Child((char*)this);  // src: GUESS (medium) (newly created child widget)
        childSlot = c;
        this->SetState(this->state);
    }
    UIComponent_SetLabelText((UI_Text*)childSlot, text);
    float pref = ((float (*)(void*))(*(void***)childSlot)[0x58 / 8])(childSlot);  // src: GUESS (medium) (preferred size of child)
    float leftEdge = this->left;  // src: GUESS (medium) (label rect left edge)
    float pad = ((Struct_1415f2210_this*)this)->textPadding;  // src: GUESS (low) (horizontal padding)
    if (!(this->right - leftEdge >= pad + pref)) {
        float r[4];  // src: GUESS (medium) (replacement label rect)
        r[0] = leftEdge;
        r[1] = this->top;
        r[2] = pref + 10.0f + pad + leftEdge;
        r[3] = this->bottom;
        ((void (*)(void*, void*))(*(void***)this)[0x40 / 8])(this, r);
    }
}
