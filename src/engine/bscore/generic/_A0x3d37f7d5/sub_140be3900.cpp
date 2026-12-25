// name: `anonymous namespace'::CompileExpressionFunctor::operator()  // src: LE_MAP (by vtable slot, confidence: high: slot 0x4 of BShkbUtils::GraphInspectionFunctor; the LE vtable of the same class and base has the same number of slots (7) and this function there)
// sub_140be3900: virtual probe on a3; if it matches sub_140ade270(), dispatch vt[0x58](a2); returns 1
#include "types/hkbNode.h"
#include "types/_A0x3d37f7d5__CompileExpressionFunctor.h"

// Opaque_140be3900_payload: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140be3900_payload;

// Opaque_140be3900_probe: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140be3900_probe;
extern "C" void* GetGlobal_de270();  // 140ade270

extern "C" char sub_140be3900(_A0x3d37f7d5__CompileExpressionFunctor* self /* src: GUESS (low) */, Opaque_140be3900_payload* payload /* src: GUESS (low) */, hkbNode* target /* src: GUESS (medium) */) {
    Opaque_140be3900_probe* probe = (Opaque_140be3900_probe*)target->getClassType();  // src: GUESS (medium)
    if (probe == GetGlobal_de270())
        ((void (*)(void*, void*))(*(hkbNode_vtbl**)target)->precompute)(target, payload);
    return 1;
}
