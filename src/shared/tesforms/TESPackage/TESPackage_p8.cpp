// TESPackage: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESPackage.h
#include "types/TESObjectREFR.h"
#include "types/BSHandleRefObject.h"
#include "types/TESPackage.h"
#include "field_vcall_fixed_strings_ref.h"
#include "types/Actor.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14049e410_unk40: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14049e410_unk40 {
    unsigned char _pad_0[0x1A];
    unsigned char formType;  // 1A  src: GUESS (medium)
};
static_assert(sizeof(Struct_14049e410_unk40) == 0x1B, "Struct_14049e410_unk40 layout");
}

namespace {
// Struct_14049e410_form: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14049e410_form {
    unsigned char _pad_0[0x1A];
    char formType;  // 1A  src: GUESS (medium)
};
static_assert(sizeof(Struct_14049e410_form) == 0x1B, "Struct_14049e410_form layout");
}

namespace {
// Struct_14049e410_baseObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14049e410_baseObj {
    unsigned char _pad_0[0x1A];
    char formType;  // 1A  src: GUESS (low) (field of TESObjectREFR)
    unsigned char _pad_1B[0x25];
    long long baseObject;  // 40  src: GUESS (medium)
    unsigned char _pad_48[0x14];
    float locationZ;  // 5C  src: GUESS (medium)
};
static_assert(sizeof(Struct_14049e410_baseObj) == 0x60, "Struct_14049e410_baseObj layout");
}

namespace {
// Struct_14049e410_bound: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14049e410_bound {
    unsigned char _pad_0[0x8];
    float z;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14049e410_bound) == 0xC, "Struct_14049e410_bound layout");
}
struct TESDataHandler;
extern "C" char* PackageTarget_GetTargReference(void*, void*);  // 1404a6610
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, long long* out);  // 14017ed00
extern "C" char TESDataHandler_IsFormIDCreated(void*, unsigned);  // 1401c3680
extern "C" TESDataHandler* DAT_14219ded8;
namespace {
struct Holder {
    char* p;
    Holder() : p(0) {}
    ~Holder() { RelRef(p); }
};
}
typedef long long (*VF)(...);
extern "C" float sub_1406874a0(long long);
extern "C" float TESObjectREFR_GetModelBoundSize(long long);  // 1402eeba0
extern "C" float Actor_GetEyeLevel(Actor*);  // 140687450
extern "C" char TESObjectREFR_IsFurniture_ffa40(long long);  // 1402ffa40
extern "C" long long ExtraDataList_GetPackageExtra(long long);  // 140164cc0
extern "C" int PackageTarget_GetTargValue(long long target);  // 1404a5ba0
extern "C" long long Actor_GetCurrentTarget(long long*, void*, long long, long long);  // 14067f470
extern "C" long long DAT_1431df270;
extern "C" long long DAT_1431df268;
extern "C" float DAT_1420a0280;
namespace {
struct Ref28 {
    long long p;
    __forceinline ~Ref28() {
        if (p) {
            int o = _InterlockedExchangeAdd((long*)&((TESObjectREFR*)p)->_refCount, -1);
            if (((unsigned)(o - 1) & 0x3ff) == 0)
                ((VF)(*(const BSHandleRefObject_vtbl**)(&static_cast<BSHandleRefObject&>(*(TESObjectREFR*)p)))->DeleteThis)(&static_cast<BSHandleRefObject&>(*(TESObjectREFR*)p));  // class: GUESS (confidence: medium) (read, not recorded)
        }
    }
};
}

// sub_140497420  name: TESPackage::SetNeverRun  // src: FO4_PDB (order: between 140497370 and 140497580; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 249, here 259)
// sub_140497420 -- if the owner (+0x40) resolves (sub_1404a6610 / sub_14017ed00) to `target`, set (on) or clear (!on) flag bit15 of +0x20 and,
// unless sub_1401c3680(DAT_14219ded8, this->+0x14), notify via vfunc[0x50] / vfunc[0x58] with 0x80000000.
void TESPackage::SetNeverRun(long long target, char on) {
    SKD_FN(140497420);
    bool match = false;  // src: GUESS (medium) (result of owner comparison)
    unsigned tmp = 0;  // src: GUESS (low) (out-slot for owner lookup)
    PackageTarget* packTarg = this->packTarg;
    if (packTarg) {
        Holder h;  // src: GUESS (low) (out-handle holder)
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00((unsigned*)PackageTarget_GetTargReference(packTarg, &tmp), (long long*)&h.p);
        match = ((long long)h.p == target);
    }
    if (match) {
        unsigned id = this->formID;  // src: GUESS (medium) (form id passed to sub_1401c3680)
        if (on) {
            this->packData.packFlags |= 0x8000;
            if (!TESDataHandler_IsFormIDCreated(g_pTESDataHandler, id)) this->AddChange(0x80000000);
        } else {
            this->packData.packFlags &= 0xffff7fff;
            if (!TESDataHandler_IsFormIDCreated(g_pTESDataHandler, id)) this->RemoveChange(0x80000000);
        }
    }
}

// sub_14049e410  name: TESPackage::GetPackageRadiusActorToRefTarget  // src: FO4_PDB (order: between 14049e030 and 14049e910; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 538, here 509)
// sub_14049e410 - compute the "cost" (gold value basis) of giving param_2 to the
// actor param_1. Resolves param_2's base object (NiPointer), returns a default
// (DAT_1420a0280), 0x14 for gold types, 10.0 for containers, or the item's own
// value plus a size/weapon-reach adjustment (vfunc 0x3a0 bound box). The scoped
// NiPointer dtor yields the -2 EH frame.
float TESPackage::GetPackageRadiusActorToRefTarget(long long* form /* src: GUESS (low) */, long long resolveCtx /* src: GUESS (low) */, long long resolveFlags /* src: GUESS (low) */) {
    SKD_FN(14049e410);
    Actor* ownerRef = (Actor*)((((Struct_14049e410_form*)form)->formType == '>') ? form : 0);  // src: GUESS (low)
    char resolveOut[8];  // src: GUESS (low)
    char boundBuf1[12];  // src: GUESS (low)
    char boundBuf2[44];  // src: GUESS (low)

    long long resolved = Actor_GetCurrentTarget(form, resolveOut, resolveCtx, resolveFlags);  // src: GUESS (medium)
    Ref28 baseGuard;  // src: GUESS (medium)
    baseGuard.p = 0;
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00((unsigned*)resolved, &baseGuard.p);
    Struct_14049e410_baseObj* baseObj = (Struct_14049e410_baseObj*)baseGuard.p;  // src: GUESS (medium)
    float value = fAIDistanceRadiusMinLocation;  // src: GUESS (medium)

    if (baseObj != 0) {
        char isContainer = TESObjectREFR_IsFurniture_ffa40((long long)baseObj);  // src: GUESS (medium)
        if (isContainer != '\0') {
            value = 10.0f;
            return value;  // src: GUESS (low)
        }
        int cost;  // src: GUESS (high)
        if (baseObj->baseObject == pXMarkerHeading || baseObj->baseObject == pXMarker) {
            cost = 0x14;
        } else {
            TESPackage* targetObj = (TESPackage*)ExtraDataList_GetPackageExtra((long long)&ownerRef->extraList);  // src: GUESS (low)
            if ((((char)this->packData.packType != '\x1c' || targetObj == nullptr || targetObj->packTarg == nullptr) &&
                 (this->packTarg == nullptr || (int)this->procedureType == 0x18)) ||
                (cost = PackageTarget_GetTargValue((long long)this->packTarg), cost == 0)) {  // retail passes it in rcx (Hex-Rays dropped the argument, 2026-11-11)
                long long baseRefCheck = (baseObj->formType == '>') ? (long long)baseObj : 0;  // src: GUESS (low)
                value = fAIDistanceRadiusMinLocation;
                if (baseRefCheck != 0)
                    return value;  // src: GUESS (low)
                value = TESObjectREFR_GetModelBoundSize((long long)baseObj);  // src: GUESS (low)
                cost = value;
                unsigned char formTypeId = ((Struct_14049e410_unk40*)baseObj->baseObject)->formType;  // src: GUESS (low)
                if ((0x23 < formTypeId || (0xc11000000ULL >> (formTypeId & 0x3f) & 1) == 0) && ownerRef != 0) {
                    float halfSize = sub_1406874a0((long long)ownerRef);  // src: GUESS (low)
                    cost = cost + (int)halfSize;
                    value = Actor_GetEyeLevel(ownerRef);  // src: GUESS (low)
                    float dist = (value + ownerRef->data.location.z) - halfSize;  // src: GUESS (low)
                    value = baseObj->locationZ;
                    Struct_14049e410_bound* bound;  // src: GUESS (low)
                    if (value < dist &&
                        (bound = (Struct_14049e410_bound*)((VF)(*(const TESObjectREFR_vtbl**)form)->GetBoundMax)(form, boundBuf1),  // class: GUESS (confidence: medium) (read, not recorded)
                         dist - value < bound->z * 0.5f)) {
                        bound = (Struct_14049e410_bound*)((VF)(*(const TESObjectREFR_vtbl**)form)->GetBoundMax)(form, boundBuf2);  // class: GUESS (confidence: medium) (read, not recorded)
                        cost = cost + (int)(bound->z * 0.5f);
                    }
                }
                value = fAIDistanceRadiusMinLocation;
                if (cost == 0)
                    return value;  // src: GUESS (low)
            }
        }
        value = cost;
    }
    return value;  // src: GUESS (low)
}
