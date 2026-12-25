// UI_tag: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/UI_tag.h
#include "types/UI_Text3.h"
#include "types/UI_tag.h"
#include <string.h>
#include "global_names.h"  // global names
extern "C" {
void std_string_assign_0d1b0(void*, const char*, unsigned long long);  // std::string::assign
void std_string_append_14530(void*, const char*, unsigned long long);  // std::string::append
void operator_delete_sized(void*, unsigned long long);
void UIComponent_SetLabelText(void*, const char*);
extern char DAT_141b584c4[];  // " "
extern char* DAT_14369ade0;  // font manager
extern char DAT_141b59880[];  // UI_image3::vftable
}
namespace {
struct Pt {
    float x, y;
};
struct Rect {
    float x0, y0, x1, y1;
};
struct Str {
    char buf[16];
    unsigned long long size;
    unsigned long long cap;
    __forceinline Str(const char* s /* src: GUESS (high) */, unsigned long long n /* src: GUESS (high) */) {
        size = 0;
        cap = 15;
        buf[0] = 0;
        std_string_assign_0d1b0(this, s, n);
    }
    __forceinline const char* c_str() const { return cap >= 16 ? *(char* const*)buf : buf; }
    __forceinline ~Str() {
        if (cap >= 16) {
            unsigned long long n = cap + 1;  // src: GUESS (medium)
            char* p = *(char**)buf;  // src: GUESS (medium)
            char* raw = p;  // src: GUESS (medium)
            if (n >= 0x1000) {
                n += 0x27;
                raw = ((char**)p)[-1];
                if ((unsigned long long)(p - raw - 8) > 0x1f) _invalid_parameter_noinfo_noreturn();
            }
            operator_delete_sized(raw, n);
        }
    }
};
// font manager Measure (retail member fn: this, hidden Pt* out, text, width in xmm3, fmt on stack)
extern "C" float* MeasureTextExtent(void* mgr /* src: GUESS (high) */, void* out /* src: GUESS (high) */, const void* s /* src: GUESS (high) */, float width /* src: GUESS (high) */, const void* fmt /* src: GUESS (high) */);  // 141182970
struct Box {
    void** vtbl;
    char pad8[4];
    float x0;                           // +0x0c
    float y0;                           // +0x10
    float x1;                           // +0x14
    float y1;                           // +0x18
};
__forceinline const char* shownText(char* t /* src: GUESS (medium) */) {
    const Str* s = (const Str*)(*(bool*)(t + 0xe0) ? t + 0x78 : t + 0x58);  // src: GUESS (medium)
    return s->c_str();
}
__forceinline Pt measure(char* t /* src: GUESS (medium) */) {
    Pt r;  // src: GUESS (medium)
    MeasureTextExtent(g_pGFxDrawTextManager, &r, shownText(t),
                      *(float*)(t + 0x14) - *(float*)(t + 0xc), t + 0x98);
    return r;
}
}

// sub_141620eb0  name: UI_tag::SetText  // src: GUESS (confidence: high) (builds " text " label, measures it via font manager, resizes icon and text child to the measured ext)
// sub_141620eb0 -- UI_tag::SetText(text): set the label to " text " , measure the
// displayed string with the font manager (width/height via two Measure calls), grow the
// tag's extents by that size and re-place the icon (devirtualised UI_image3 SetRect) and
// the text child to the same size.
void UI_tag::SetText(const char* text /* src: GUESS (high) */) {
    SKD_FN(141620eb0);
    Str s(str_Space_4, 1);  // src: GUESS (medium)
    std_string_append_14530(&s, text, strlen(text));
    std_string_append_14530(&s, str_Space_4, 1);
    UIComponent_SetLabelText(this->unk58, s.c_str());
    float w = measure((char*)this->unk58).x;  // src: GUESS (medium)
    float h = measure((char*)this->unk58).y;  // src: GUESS (medium)
    this->right = w + this->left;
    this->bottom = h + this->top;
    Box* icon = (Box*)this->unk60;  // src: GUESS (medium)
    Rect r;  // src: GUESS (medium)
    r.x0 = icon->x0;
    r.y0 = icon->y0;
    r.x1 = r.x0 + w;
    r.y1 = r.y0 + h;
    if (icon->vtbl == (void**)UI_image3_vftable) {
        icon->x0 = r.x0;
        icon->y0 = r.y0;
        icon->x1 = r.x1;
        icon->y1 = r.y1;
    } else {
        ((void (*)(Box*, Rect*))icon->vtbl[8])(icon, &r);
    }
    UI_Text3* tb = this->unk58;  // src: GUESS (medium)
    r.x0 = tb->left;
    r.y0 = tb->top;
    r.x1 = r.x0 + w;
    r.y1 = r.y0 + h;
    ((void (*)(Box*, Rect*))(*(void***)tb)[8])((Box*)tb, &r);
}
