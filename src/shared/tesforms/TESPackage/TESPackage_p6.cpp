// TESPackage: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESPackage.h
// Part 6: methods whose helper headers / declarations cannot share a translation unit with TESPackage.cpp.
#include "types/TESPackage.h"
#include "types/TESFurniture.h"
#include "types/MagicItem.h"
#include "polymorphic_object.h"
#include "types/TESBoundObject.h"
#include "types/TESForm.h"
#include <stdint.h>
#include <intrin.h>
#include <windows.h>
#include "skd_ints.h"
#include "task_msg_ref28_spin_guard.h"
#include "global_names.h"  // global names
#include "field_vcall_dyn_cast.h"

namespace {
// Struct_TESNPC_faceNPC: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_TESNPC_faceNPC {
    unsigned char _pad_0[0x19D];
    signed char unk19D;  // 19D
};
}
extern "C" char TESFurniture_CanSleepOn(long long*);
extern "C" char TESFurniture_CanSitOn(long long*);
namespace {
// Struct_14049e030_this: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14049e030_this {
    unsigned char _pad_0[0x78];
    long long produceItem;  // 78  src: GUESS (low)
};
}

// sub_14049dca0  name: TESPackage::FormMatchesPackageObjectType  // src: FO4_PDB (order: between 14049d7a0 and 14049e030; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 857, here 892)
// locals: src: GUESS (confidence: medium) (named from their use)
// static
bool TESPackage::FormMatchesPackageObjectType(TESBoundObject* self, int category /* src: GUESS (high) */) {
    SKD_FN(14049dca0);
    if (self == 0) return false;
    if (category == 0) return false;

    bool isMatch /* src: GUESS (low) */;
    switch (self->formType) {
    case 0x18:
        return category == 1;  // src: GUESS (low)
    default: {
        char c /* src: GUESS (low) */ = self->TESForm::IsMagicItem();
        if (c == '\0') return false;
        if (category == 0x15) return true;
        if (2 < (unsigned)(category - 0x16)) return false;
        if (category == 0x16)
            isMatch = (int)((long long (*)(void*))(*(const MagicItem_vtbl**)self)->GetDelivery)(self) == 2;
        else if (category == 0x17)  // src: GUESS (low)
            isMatch = (int)((long long (*)(void*))(*(const MagicItem_vtbl**)self)->GetDelivery)(self) == 1;
        else {
            if (category != 0x18) return false;
            isMatch = (int)((long long (*)(void*))(*(const MagicItem_vtbl**)self)->GetDelivery)(self) == 0;
        }
        break;
    }
    case 0x1a:
        isMatch = category == 2;
        goto de7c;
    case 0x1b: return category == 3;
    case 0x1c: return category == 4;
    case 0x1d: return category == 5;
    case 0x1e:
        isMatch = category == 6;
        goto de4c;
    case 0x1f: return category == 7;
    case 0x20:
    case 0x21:
    case 0x31: return category == 8;
    case 0x26:
        if (*(long long*)&static_cast<BGSDestructibleObjectForm&>(*(TESFurniture*)self) == 0) return false;
        isMatch = category == 9;
        break;
    case 0x27: return category == 9;
    case 0x28:
        if (category == 10) return true;
        if (category == 0x1a) return TESFurniture_CanSleepOn((long long*)self) != '\0';  // src: GUESS (low)
        if (category != 0x1b) return false;
        return TESFurniture_CanSitOn((long long*)self) != '\0';
    case 0x29:
        if (category == 0xb) return true;
        if (category < 0x10) return false;
        if (category < 0x12) return true;
        if (1 < (unsigned)(category - 0x13)) return false;
        if ((unsigned)((int)((Struct_TESNPC_faceNPC*)self)->unk19D + 1) < 8 && category == 0x13) return true;
        if (2 < (unsigned char)(((Struct_TESNPC_faceNPC*)self)->unk19D - 7)) return false;
        isMatch = category == 0x14;
        break;
    case 0x2a:
        isMatch = category == 0xc;
    de7c:
        if (isMatch) return true;
        return (unsigned)(category - 0x10) < 2;
    case 0x2b: return category == 0x19;
    case 0x2d: return category == 0xd;
    case 0x2e:
        isMatch = category == 0xe;
    de4c:
        if (isMatch) return true;
        if (category != 0xf) return false;
        return ((MagicItem*)self)->IsFood() != '\0';
    case 0x77: return category == 0x1c;
    }
    return isMatch;
}

// sub_14049e030  name: TESPackage::GetObjectTypeFromForm  // src: FO4_PDB (TESPackage::GetObjectTypeFromForm, Diaphora partial match (Same rare MD Index, ratio 0.953), agrees with candidate rank 1)
// static
int TESPackage::GetObjectTypeFromForm(TESBoundObject* self) {
    SKD_FN(14049e030);
    char category = 0;  // src: GUESS (medium)
    if (self != nullptr) {
        switch (self->formType) {
        case 0x18: return 1;
        case 0x1a: return 2;
        case 0x1b: return 3;
        case 0x1c: return 4;
        case 0x1d: return 5;
        case 0x1e: {
            char vfuncResult = ((char (*)(long long*))(*(const MagicItem_vtbl**)((long long*)self))->IsFood)((long long*)self);  // src: GUESS (medium); class: GUESS (confidence: medium) (read, not recorded)
            category = 6;
            if (vfuncResult != 0) category = 0xf;
            return category;  // src: GUESS (low)
        }
        case 0x1f: return 7;
        case 0x20:
        case 0x21:
        case 0x31: return 8;
        case 0x26:
            if (((Struct_14049e030_this*)self)->produceItem != 0) return 9;
            break;
        case 0x27: return 9;
        case 0x28: return 0xa;
        case 0x29:
            category = 0xb;
            if ((int)((Struct_TESNPC_faceNPC*)self)->unk19D + 1u < 8) return 0x13;
            if ((unsigned char)(((Struct_TESNPC_faceNPC*)self)->unk19D - 7u) < 3) return 0x14;
            break;
        case 0x2a: return 0xc;
        case 0x2b: return 0x19;
        case 0x2d: return 0xd;
        case 0x2e: {
            category = ((char (*)(long long*))(*(const MagicItem_vtbl**)((long long*)self))->IsFood)((long long*)self);  // src: GUESS (medium); class: GUESS (confidence: medium) (read, not recorded)
            return (char)((category != 0) + 0xe);
        }
        case 0x77: return 0x1c;
        default: {
            char helperResult = self->TESForm::IsMagicItem();  // src: GUESS (medium)
            if (helperResult != 0) category = 0x15;
            break;
        }
        }
    }
    return category;  // src: GUESS (low)
}
