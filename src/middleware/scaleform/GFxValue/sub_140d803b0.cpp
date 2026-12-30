// name: GFxMovieDefImpl::GetFrameRect  // src: SCALEFORM_SDK (slot 10 of GFxMovieDefImpl's vtable 141a2de68 in the GFx 3.3.94 library)
// sub_140d803b0: reads a four-float vector from the object reached through self -> +0x38 -> +0x18 -> +0x40 (+0x58 of that),
// divides it component-wise by the constant vector at DAT_141a2b270, stores the result at out and returns out.
#include "types/GFxMovieDefImpl.h"
#include <xmmintrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140d803b0_outer: the object passed in; only the pointer at +0x38 is used; src: SHAPE (class not known)
struct Struct_140d803b0_outer {
    unsigned char _pad_0[0x38];
    struct Struct_140d803b0_middle* unk38;  // 38
    unsigned char _pad_40[0x8];
};
static_assert(sizeof(Struct_140d803b0_outer) == 0x48, "Struct_140d803b0_outer layout");

// Struct_140d803b0_middle: the object at outer+0x38; only the pointer at +0x18 is used; src: SHAPE (class not known)
struct Struct_140d803b0_middle {
    unsigned char _pad_0[0x18];
    struct Struct_140d803b0_holder* dataDef;  // 18  src: GUESS (low)
    unsigned char _pad_20[0x18];
};
static_assert(sizeof(Struct_140d803b0_middle) == 0x38, "Struct_140d803b0_middle layout");

// Struct_140d803b0_holder: the object at middle+0x18; only the pointer at +0x40 is used; src: SHAPE (class not known)
struct Struct_140d803b0_holder {
    unsigned char _pad_0[0x40];
    struct Struct_140d803b0_vectorOwner* loadData;  // 40  src: GUESS (low)
    unsigned char _pad_48[0x8];
};
static_assert(sizeof(Struct_140d803b0_holder) == 0x50, "Struct_140d803b0_holder layout");

// Struct_140d803b0_vectorOwner: the object at holder+0x40; its four-float vector is at +0x58; src: SHAPE (class not known)
struct Struct_140d803b0_vectorOwner {
    unsigned char _pad_0[0x58];
    float frameRect[4];  // 58  four floats, read unaligned  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d803b0_vectorOwner) == 0x68, "Struct_140d803b0_vectorOwner layout");
}

// DAT_141a2b270: the divisor vector (four floats, 16-byte aligned in retail); src: GUESS (confidence: low) (read by divps as a memory operand)
extern "C" float DAT_141a2b270[4];

extern "C" __m128* sub_140d803b0(GFxMovieDefImpl* self /* src: GUESS (high) */, __m128* out /* src: GUESS (high) */) {
    Struct_140d803b0_middle* middle = (struct Struct_140d803b0_middle*)self->pBindData;
    Struct_140d803b0_holder* holder = middle->dataDef;
    Struct_140d803b0_vectorOwner* owner = holder->loadData;
    const __m128 value = _mm_loadu_ps(owner->frameRect);
    const __m128 divisor = _mm_load_ps(kVec4_20);
    _mm_storeu_ps((float*)out, _mm_div_ps(value, divisor));
    return out;
}
