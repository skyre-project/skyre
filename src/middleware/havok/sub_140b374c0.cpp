// name: hkpBoxShape::getFirstVertex  // src: LE_MAP (by vtable slot, confidence: high: slot 0xd of hkpConvexShape; the LE vtable has it there; CommonLib has this name or the slot's order otherwise; CommonLib: GetCentreImpl)
// sub_140b374c0: copies the 16-byte centre vector stored at offset 0x30 of the box shape into the caller's hkVector4.

#include <xmmintrin.h>
#include <cstddef>

namespace {
// Struct_140b374c0_box: the part of hkpBoxShape this function reads (unk<offset>); src: SHAPE (a view, class not known)
struct Struct_140b374c0_box {
    unsigned char _pad_0[0x30];
    alignas(16) float centre[4];  // 30  // src: GUESS (confidence: medium) (box centre as hkVector4)
};
static_assert(offsetof(Struct_140b374c0_box, centre) == 0x30, "Struct_140b374c0_box::centre offset");
}

extern "C" void sub_140b374c0(void* self /* src: GUESS (high) (this of hkpBoxShape) */,
                              float* centreOut /* src: GUESS (high) (hkVector4& a_centreOut, 16-byte aligned) */) {
    const Struct_140b374c0_box* box = (const Struct_140b374c0_box*)self;
    _mm_store_ps(centreOut, _mm_load_ps(box->centre));
}
