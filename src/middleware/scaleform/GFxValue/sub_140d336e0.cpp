// name: GFxCharacter::GetBounds  // src: SCALEFORM_SDK (identical code 1.000; declared void GFxCharacter::GetBounds(GPoint<float> *,GMatrix3D const &,bool)const)
// The bounds of the character after a transformation: its corners go through the matrix.
#include "types/GFxCharacter.h"
#include "types/GMatrix3D.h"
#include "gfx_text.h"
#include "global_names.h"  // global names

namespace {
// Struct_140d336e0_self: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d336e0_self {
    unsigned char _pad_0[0x68];
    unsigned char unk68[0x8];  // 68
};
}

extern "C" char DAT_1420cce50[];  // the identity matrix
extern "C" void ProjectRectCorners(const GMatrix3D* matrix, void* corners, const gfx::Rect* bounds, bool divideByW);  // 140d00ad0

extern "C" void sub_140d336e0(GFxCharacter* self, void* corners, const GMatrix3D* matrix, bool divideByW) {
    using GetBoundsFunction = const gfx::Rect* (*)(GFxCharacter* self, gfx::Rect* result, const void* transform);
    auto getLocalBounds = *(GetBoundsFunction*)&((Struct_140d336e0_self*)(*(char**)self))->unk68[0];
    gfx::Rect localBounds;
    ProjectRectCorners(matrix, corners, getLocalBounds(self, &localBounds, g_MapMenu_GetVisibleRect_vector), divideByW);
}
