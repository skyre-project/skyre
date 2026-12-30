// name: CombatBehaviorThread::OnTargetTypeChanged  // src: GUESS (confidence: low) (type-switch on object field +0x14, then calls Ascend on the per-thread slot)
// TLS-slot dispatch on object type field +0x14: calls sub_1408d8da0, then sub_1408732d0/sub_140872fa0 on the per-thread slot at +0x6a0.
// sub_140872fa0 is CombatBehaviorThread::Ascend (known name, comment only).
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14088e4a0_objPtr_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_14088e4a0_objPtr::unk00; class not known)
struct Struct_14088e4a0_objPtr_unk00 {
    unsigned char _pad_0[0x14];
    unsigned int unk14;  // 14
};
static_assert(sizeof(Struct_14088e4a0_objPtr_unk00) == 0x18, "Struct_14088e4a0_objPtr_unk00 layout");
}

namespace {
// Struct_14088e4a0_objPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14088e4a0_objPtr {
    Struct_14088e4a0_objPtr_unk00* path;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14088e4a0_objPtr) == 0x8, "Struct_14088e4a0_objPtr layout");
}

// Opaque_14088e4a0_slotObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14088e4a0_slotObj;

extern "C" unsigned int DAT_14369a278;

extern "C" void CombatBehaviorThread_Ascend(void* thread /* src: GUESS (low) */);  // 140872fa0
extern "C" void CombatBehaviorThread_SetStatus(void* thread /* src: GUESS (low) */, void* flag /* src: GUESS (low) */);  // 1408732d0
extern "C" void CombatPath_Update(void* object /* src: GUESS (low) */);  // 1408d8da0

extern "C" void sub_14088e4a0(Struct_14088e4a0_objPtr* objPtr /* src: GUESS (medium) */) {
    CombatPath_Update(objPtr->path);
    unsigned int objType = objPtr->path->unk14;  // src: GUESS (high) type field at +0x14
    if (objType == 5) {
        Opaque_14088e4a0_slotObj* slotObj = (Opaque_14088e4a0_slotObj*)*(char**)(((char**)__readgsqword(0x58))[g_tls_index] + 0x6a0);  // src: GUESS (low) per-thread slot
        CombatBehaviorThread_SetStatus(slotObj, (char*)1);
        CombatBehaviorThread_Ascend(slotObj);
        return;
    }
    if (objType - 1 > 2) {
        CombatBehaviorThread_Ascend(*(char**)(((char**)__readgsqword(0x58))[g_tls_index] + 0x6a0));
    }
}
