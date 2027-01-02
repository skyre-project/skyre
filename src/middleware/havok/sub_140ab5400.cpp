// name: hkSimpleLocalFrame::getLocalPosition  // src: LE_MAP (hkSimpleLocalFrame::getLocalPosition in matching code, , matched by vtable slot 5 of hkSimpleLocalFrame; the RTTI slot name is GetOrigin)
// sub_140ab5400: copies the 16-byte origin vector stored at +0x40 of the local frame into the caller's hkVector4.

#include <cstddef>
#include "types/hkSimpleLocalFrame.h"
#include <xmmintrin.h>

extern "C" void sub_140ab5400(hkSimpleLocalFrame* self /* src: GUESS (high) */, __m128* origin /* src: GUESS (high) */) {
    *origin = _mm_load_ps((float*)&self->transform.translation);
}
