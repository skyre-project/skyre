// ArrowScroller: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ArrowScroller.h
#include "types/Struct_1415ec050.h"
#include "types/UI_Button3.h"
#include "types/UIDisplayNode.h"
#include "types/ArrowScroller.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1415ebdb0_unk68: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415ebdb0_unk68 {
    unsigned char _pad_0[0x9C];
    float unk9C;  // 9C
};
static_assert(sizeof(Struct_1415ebdb0_unk68) == 0xA0, "Struct_1415ebdb0_unk68 layout");
}
extern "C" char AnimatedFloat_Update(void* p, float v);  // 1415ed0f0
extern "C" void sub_1415f1b00(void* p, float x, float y);
extern "C" float DAT_141b5be28;
extern "C" float DAT_141b5be00;
extern "C" float DAT_141b5be98;
extern "C" float DAT_141b5be14;
extern "C" char DAT_141b59b80[];
extern "C" char DAT_141b5c180[];
// sub_1415ebfc0: moves an interface element so that the centre of its rectangle is at (x, y); the size stays.
namespace {
// the part of the element this function uses; src: SHAPE (unk<offset>)
}

// sub_1415ebdb0  name: ArrowScroller::SetScrollPosition  // src: GUESS (confidence: medium) (stores value at +0x70 then clamps to a range and pushes it into the +0x68 object)
// sub_1415ebdb0: clamp-and-store float at +0x9c of +0x68 object, vfunc refresh, and conditional sub_1415f1b00 update
void ArrowScroller::SetScrollPosition(float value /* src: GUESS (low) */) {
    SKD_FN(1415ebdb0);
    // sub_1415ed0f0 is AnimatedFloat::Update on the +0x70 member
    AnimatedFloat_Update(&this->unk70, value);
    if (this->unk8C) {
        // clamp the +0x70 value to [0, DAT_141b5be28] and push it into the +0x68 object
        float pos = *(float*)&this->unk70;  // src: GUESS (medium)
        __m128 clamped = _mm_max_ss(_mm_set_ss(pos), _mm_setzero_ps());  // src: GUESS (medium)
        clamped = _mm_min_ss(clamped, _mm_set_ss(kFloat_1_copy10));
        ((Struct_1415ebdb0_unk68*)this->unk68)->unk9C = _mm_cvtss_f32(clamped);
        void* target = this->unk68;  // src: GUESS (medium)
        (*(void (**)(void*, float))(*(char**)target + 0x18))(target, value);
    }
    if (this->visible) {
        UI_Button3* c = (UI_Button3*)this->unk60;  // src: GUESS (medium)
        float scaled = *(float*)&this->unk70;  // src: GUESS (medium)
        scaled = scaled - kFloat_0p25;
        float dy = c->bottom - c->top;  // src: GUESS (low)
        float dx = c->right - c->left;  // src: GUESS (low)
        scaled = scaled * kFloat_30;
        dy = dy * kFloat_0p5_copy3;
        dx = dx * kFloat_0p5_copy3;
        dy = dy - scaled;
        sub_1415f1b00(c, dx, dy);
        c = (UI_Button3*)this->unk60;
        ((void (*)(void*, float))(*(UI_Button3_vtbl**)c)->vf3)(c, value);
    }
}

// sub_1415ebe80  name: ArrowScroller::ReleaseChildren  // src: GUESS (confidence: low) (two flag-gated virtual calls on members 0x68 and 0x60, likely teardown or update dispatch)
// sub_1415ebe80: conditional vtable+0x10 calls on this->[0x68] and this->[0x60], returns result
long long ArrowScroller::ReleaseChildren() {
    SKD_FN(1415ebe80);
    long long retval;  // src: GUESS (low) holds the first call's result
    if (this->unk8C) {
        void* target = this->unk68;  // src: GUESS (medium) object called via vtbl slot 2
        retval = (*(long long (**)(void*))(*(char**)target + 0x10))(target);
    }
    if (this->visible) {
        void* target = this->unk60;  // src: GUESS (medium) object called via vtbl slot 2
        return (*(long long (**)(void*))(*(char**)target + 0x10))(target);
    }
    return retval;  // src: GUESS (low)
}

// sub_1415ec050  name: ArrowScroller::HitTest  // src: GUESS (confidence: medium) (walks parent offset chain, bounds-checks local point, calls predicate vfunc+0x20, writes hit record)
// Hit-test/transform walk: accumulates parent offsets, bounds-checks, calls predicate vfunc+0x20.
unsigned int ArrowScroller::HitTest(float* pos /* src: GUESS (medium) */, Struct_1415ec050* hitOut /* src: GUESS (low) */) {
    SKD_FN(1415ec050);
    UIDisplayNode* node = this->button3;  // src: GUESS (medium) parent chain head
    float x = pos[0];  // src: GUESS (medium) local-space point x
    float y = pos[1];  // src: GUESS (medium) local-space point y
    float out[2];  // src: GUESS (medium) point relative to bounds
    out[0] = x;
    out[1] = y;
    while (node) {
        x = x - node->offsetX;
        y = y - node->offsetY;
        out[0] = x;
        out[1] = y;
        node = node->parent;
    }
    if (x > this->right) return 0;
    float minX = this->left;  // src: GUESS (medium) left bound
    if (x < minX) return 0;
    if (y > this->bottom) return 0;
    float minY = this->top;  // src: GUESS (medium) bottom bound
    if (y < minY) return 0;
    char* pred = (char*)this->unk60;  // src: GUESS (low) predicate object
    out[0] = x - minX;
    out[1] = y - minY;
    if ((*(unsigned char (**)(void*, float*))(*(char**)pred + 0x20))(pred, out)) {
        hitOut->unk00 = this;
        hitOut->unk14 = this->unk50;
        hitOut->unk18 = this->unk58;
    } else {
        hitOut->unk14 = this->unk50;
    }
    return 1;
}

// sub_1415ec7e0  name: ArrowScroller::ArrowScroller  // src: GUESS (confidence: high) (sets vftable, zeroes members, calls base ctor sub_1415e7a50, returns self)
ArrowScroller* ArrowScroller::Construct(void* parent /* src: GUESS (medium) */) {
    SKD_FN(1415ec7e0);
    __m128 rect = *(const __m128*)kVec4_0_0_1_1;  // src: GUESS (medium)
    // base ctor: UI_element::UI_element
    this->UI_element::Construct(parent, 0, (const float*)&rect);
    (*(void**)this) = ArrowScroller_vftable;
    this->unk70 = 0;
    this->unk78 = 0;
    this->unk80 = 0;
    this->unk88 = 0;
    this->unk8C = 1;
    return this;
}

// sub_1415ebfc0  name: ArrowScroller::CenterOn  // src: GUESS (confidence: medium) (slot 7 of the RTTI class ArrowScroller; moves its rectangle so that the centre is the given point)
// sub_1415ebfc0: moves an interface element so that the centre of its rectangle is at (x, y); the size stays.
void ArrowScroller::CenterOn(float x /* src: GUESS (high) */, float y /* src: GUESS (high) */) {
    SKD_FN(1415ebfc0);
    ArrowScroller* element /* src: GUESS (high) */ = this;
    const float moveX = x - (element->left + element->right) * 0.5f;
    const float moveY = y - (element->top + element->bottom) * 0.5f;
    element->left += moveX;
    element->right += moveX;
    element->top += moveY;
    element->bottom += moveY;
}
