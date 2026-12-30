// name: bhkRagdollController::UpdateBodyStates  // src: GUESS (confidence: low) (loops an index list, dispatches on vtbl+0x58 kind 2/7 to per-body helpers, always returns 0)
// sub_1410777d0: iterate int index list at +0x30, dispatch per-object vtbl+0x58 kind (13/2/7) to helpers
#include "global_names.h"  // global names

namespace {
// Struct_1410777d0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410777d0_obj {
    unsigned char _pad_0[0xCC];
    int unkCC;  // CC
};
static_assert(sizeof(Struct_1410777d0_obj) == 0xD0, "Struct_1410777d0_obj layout");
}

namespace {
// Struct_1410777d0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410777d0_entry {
    unsigned char _pad_0[0x18];
    void* constraintData;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410777d0_entry) == 0x20, "Struct_1410777d0_entry layout");
}

namespace {
// Struct_1410777d0_self_unk40: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1410777d0_self::unk40; class not known)
struct Struct_1410777d0_self_unk40 {
    unsigned char _pad_0[0x30];
    int unk30;  // 30
};
static_assert(sizeof(Struct_1410777d0_self_unk40) == 0x34, "Struct_1410777d0_self_unk40 layout");
}

namespace {
// Struct_1410777d0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410777d0_self {
    unsigned char _pad_0[0x20];
    void* constraints;  // 20  src: GUESS (medium)
    unsigned char _pad_28[0x8];
    void* bodyIndices;  // 30  src: GUESS (medium)
    unsigned char _pad_38[0x8];
    Struct_1410777d0_self_unk40* skeleton;  // 40  src: GUESS (low)
};
static_assert(sizeof(Struct_1410777d0_self) == 0x48, "Struct_1410777d0_self layout");
}
extern "C" void hkpLimitedHingeConstraintData_setMotorEnabled(void* a, void* b, void* c);  // 140b64c60
extern "C" void hkpRagdollConstraintData_setTarget(void* a, void* b);  // 140b65780
extern "C" void hkpRagdollConstraintData_setMotorsEnabled(void* a, void* b, void* c);  // 140b65880
extern "C" unsigned long long hkpMalleableConstraintData_getWrappedConstraintData(void* a);  // 140b79bc0
extern "C" char DAT_14325a850[];

extern "C" char sub_1410777d0(Struct_1410777d0_self* self /* src: GUESS (medium) */) {
    char result = 0;  // src: GUESS (high) returned flag, always 0
    long long count = self->skeleton->unk30;  // src: GUESS (medium) list length
    for (long long index = 0; index < count; ++index) {  // src: GUESS (medium) loop index
        long long objIndex = ((int*)self->bodyIndices)[index];  // src: GUESS (medium) 1-based slot index
        if ((int)objIndex - 1 < 0)
            continue;
        Struct_1410777d0_entry* entry = (Struct_1410777d0_entry*)*(char**)((char*)self->constraints + objIndex * 8 - 8);  // src: GUESS (low) list entry
        if (!entry)
            continue;
        Struct_1410777d0_obj* obj = (Struct_1410777d0_obj*)entry->constraintData;  // src: GUESS (low) body object held by entry
        int kind = (*(int (**)(void*))(*(char**)obj + 0x58))(obj);  // src: GUESS (medium) object kind from vtbl+0x58
        if (kind == 0xd) {
            obj = (Struct_1410777d0_obj*)hkpMalleableConstraintData_getWrappedConstraintData(obj);
        }
        if (!obj)
            continue;
        kind = (*(int (**)(void*))(*(char**)obj + 0x58))(obj);  // src: GUESS (medium) re-read kind after possible swap
        if (kind == 2) {
            hkpLimitedHingeConstraintData_setMotorEnabled(obj, entry, (char*)1);
            obj->unkCC = 0;
        } else if (kind == 7) {
            hkpRagdollConstraintData_setMotorsEnabled(obj, entry, (char*)1);
            hkpRagdollConstraintData_setTarget(obj, hkTransformIdentity);
        }
    }
    return result;
}
