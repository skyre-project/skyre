// name: DebugDrawArrow  // src: GUESS (confidence: low) (builds a temp arrow vtable, float scale, int[3] vec, forwards to sub_141572e80, then destroys it)
// sub_141572c60: builds a BSArrowConstructor temp from (float, int[3]) and forwards to sub_141572e80, then destroys it.
#include <windows.h>
#include "global_names.h"  // global names
struct BSShapeConstructor;

// Opaque_141572c60_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141572c60_ctx;

extern "C" char DAT_141b4c378[];
extern "C" void BSShapeConstructor_dtor(BSShapeConstructor* a);  // 14158fb70
extern "C" void BSGeometryConstructor_AddShape(void* self, void* arShapeConstructor, __int64 arCenter, __int64 arColor, __int64 a5);  // 141572e80

namespace {
struct Arrow {
    void** vt;
    float f;
    int x, y, z;
    __forceinline ~Arrow() { BSShapeConstructor_dtor((BSShapeConstructor*)this); }
};
}

// fwdwidth fix: retail forwards rcx untouched (no 32-bit op) into sub_141572e80 (mov rdi,rcx), which uses it as a 64-bit pointer -- widened from int.
extern "C" void sub_141572c60(Opaque_141572c60_ctx* ctx /* src: GUESS (low) */, float scale /* src: GUESS (medium) */, int* vec /* src: GUESS (medium) */, __int64 extraSlotA /* src: GUESS (low) */, __int64 extraSlotB /* src: GUESS (low) */, __int64 extraSlotC /* src: GUESS (low) */) {
    Arrow arrow;  // src: GUESS (medium) BSArrowConstructor temp
    arrow.vt = (void**)BSArrowConstructor_vftable;
    arrow.f = scale;
    arrow.x = vec[0];
    arrow.y = vec[1];
    arrow.z = vec[2];
    BSGeometryConstructor_AddShape(ctx, &arrow, extraSlotA, extraSlotB, extraSlotC);
}
