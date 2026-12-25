// NiPSysCollider: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiPSysCollider.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiPSysCollider.cpp.
#include "types/NiPSysData.h"
#include "types/NiPSysPlanarCollider.h"
#include "types/NiPSysCollider.h"

// Opaque_140fb5ff0_result: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140fb5ff0_result;

// sub_140fc1ef0  name: NiPSysCollider::Resolve  // src: FO4_PDB (NiPSysCollider::Resolve, obj order: same position between paired neighbours, sim 1.00)
// sub_140fc1ef0: if (self->+0x38) is non-null, forward to its vtbl[0x128] with the same args; return result or 0.
void* NiPSysCollider::ResolveNextCollider(float time /* src: GUESS (medium) */, void* arg3 /* src: GUESS (low) */, NiPSysData* arg4 /* src: GUESS (low) */, unsigned short arg5 /* src: GUESS (low) */, void* arg6 /* src: GUESS (low) */) {
    SKD_FN(140fc1ef0);
    NiPSysPlanarCollider* obj = this->next;  // src: GUESS (medium)
    if (!obj) return 0;
    Opaque_140fb5ff0_result* forwarded = (Opaque_140fb5ff0_result*)((void* (*)(void*, float, void*, void*, unsigned short, void*))(*(NiPSysPlanarCollider_vtbl**)(obj))->Resolve)(obj, time, arg3, arg4, arg5, arg6);  // src: GUESS (medium)
    if (!forwarded) return 0;
    return forwarded;  // src: GUESS (low)
}
