// bhkRigidBody: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkRigidBody.h
// Part 6: methods whose helper headers / declarations cannot share a translation unit with bhkRigidBody.cpp.
#include "types/bhkRigidBody.h"
#include "types/hkpShape.h"
#include "types/bhkRefObject.h"
#include <xmmintrin.h>
#include "global_names.h"  // global names
namespace {
// Struct_141058c70_a1: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141058c70_a1 {
    unsigned char _pad_0[0x10];
    unsigned char boundsMax[0x8];  // 10  src: GUESS (medium)
};
}
namespace {
// Struct_141058c70_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141058c70_refObj {
    unsigned char _pad_0[0x20];
    unsigned char collidableShape[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141058c70_refObj) == 0x28, "Struct_141058c70_refObj layout");
}
namespace {
// Struct_141058c70_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141058c70_target {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_141058c70_target) == 0x8, "Struct_141058c70_target layout");
}
extern "C" char DAT_14325a850[];
extern "C" char DAT_141b5bdc4[];
extern "C" char DAT_141a7e390[];
extern "C" char DAT_141a7e380[];
typedef long long (*Fn38)(void* self, void* a2, float a3, void* a4);

// sub_141058c70  name: bhkRigidBody::GetAabbLocal  // src: LE_MAP (matched by reading the code, confidence: high: calls the shape's getAabb with the identity transform; LE map)
// sub_141058c70: forwards to vfunc slot 7 (+0x38) of the object at (this->+0x10)+0x20 with (obj, &DAT_14325a850,
// float DAT_141b5bdc4, a2); if there is no such object writes the default 32 bytes from DAT_141a7e390/380 into *a2.
long long bhkRigidBody::GetAabbLocal(char* outBuffer /* src: GUESS (medium) */) {
    SKD_FN(141058c70);
    bhkRefObject* self = (bhkRefObject*)this;
    Struct_141058c70_refObj* refObj = (Struct_141058c70_refObj*)self->referencedObject;  // src: GUESS (medium) (referencedObject cast to bytes)
    char* slot = refObj ? (char*)&refObj->collidableShape : (char*)0;  // src: GUESS (low) (field at +0x20 of the ref object)
    if (slot) {
        Struct_141058c70_target* target = (Struct_141058c70_target*)*(char**)slot;  // src: GUESS (medium) (object pointer stored in slot)
        if (target)
            // vtable slot 7 (+0x38) on the target object
            return ((long long (*)(void*, void*, float, void*))(*(const hkpShape_vtbl**)target)->getAabbImpl)(target, hkTransformIdentity, *(float*)kFloat_0p001, outBuffer);
    }
    // Fallback: no target object, so write the default 32-byte value.
    _mm_storeu_ps((float*)outBuffer, _mm_load_ps((float*)kVec4_Neg0p001_Neg0p001_Neg0p001_0));
    _mm_storeu_ps((float*)&((Struct_141058c70_a1*)outBuffer)->boundsMax[0], _mm_load_ps((float*)kVec4_0p001_0p001_0p001_0));
    return (long long)refObj;
}
