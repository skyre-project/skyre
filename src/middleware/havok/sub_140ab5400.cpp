// name: hkSimpleLocalFrame::getLocalPosition  // src: LE_MAP (hkSimpleLocalFrame::getLocalPosition in matching code, , matched by vtable slot 5 of hkSimpleLocalFrame; the RTTI slot name is GetOrigin)
// sub_140ab5400: copies the 16-byte origin vector stored at +0x40 of the local frame into the caller's hkVector4.

#include <cstddef>
#include <xmmintrin.h>

namespace {
// Struct_140ab5400_frame: the part of hkSimpleLocalFrame this function reads (unk<offset>); src: SHAPE (a view, class not known)
struct Struct_140ab5400_frame {
    unsigned char _pad_0[0x40];
    alignas(16) float origin[4];  // 40  // src: GUESS (confidence: medium) (origin point, 16-byte aligned hkVector4)
};
static_assert(offsetof(Struct_140ab5400_frame, origin) == 0x40, "Struct_140ab5400_frame origin offset");
static_assert(sizeof(Struct_140ab5400_frame) == 0x50, "Struct_140ab5400_frame layout");
}

extern "C" void sub_140ab5400(Struct_140ab5400_frame* self /* src: GUESS (high) */, __m128* origin /* src: GUESS (high) */) {
    *origin = _mm_load_ps(self->origin);
}
