// TESPackage: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESPackage.h
#include "types/TESPackage.h"
#include "types/Actor.h"
#include "global_names.h"  // global names
struct Actor;
struct PackageLocation;
struct TESObjectREFR;

namespace {
// Struct_140497580_child: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140497580_child {
    unsigned char _pad_0[0x8];
    char* location;                        // 08  src: GUESS (medium)
    char* otherLocation;                        // 10  src: GUESS (low)
    char* dialogueLocation;                        // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140497580_child) == 0x20, "Struct_140497580_child layout");
}
extern "C" int PackageLocation_GetLocType(PackageLocation* p);  // 1404a3480
extern "C" unsigned long long TESPackage_GetPackageSecondLocation(void* self);  // 140497530
namespace {
// Struct_14049e620_dataWords: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14049e620_dataWords {
    unsigned char _pad_0[0x8];
    long long primaryLocation;                    // 08  src: GUESS (low)
    long long secondaryLocation;                    // 10  src: GUESS (low)
    long long tertiaryLocation;                    // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_14049e620_dataWords) == 0x20, "Struct_14049e620_dataWords layout");
}
struct Selector;
struct Ref;
extern "C" TESObjectREFR* PackageLocation_GetRunningPackageLocReference(PackageLocation* sel, Actor* ref);  // 1404a4c30
extern "C" float TESObjectREFR_GetModelBoundSize(void* a);  // 1402eeba0
extern "C" unsigned char TESObjectREFR_IsFurniture_ffa40(TESObjectREFR* a);  // 1402ffa40
extern "C" float DAT_1420a0280;

// sub_140497580  name: TESPackage::GetPackageSearchLocation  // src: FO4_PDB (TESPackage::GetPackageSearchLocation, grow rv6 G1)
// sub_140497580 -- by kind (+0x24): return +0x38 directly, or verify linked child type == 7 then return +0x38, else fall to sub_140497530
long long TESPackage::GetPackageSearchLocation() {
    SKD_FN(140497580);
    signed char kind = this->packData.packType;
    switch (kind) {
    case 0:
    case 0xC:
    case 0x11:
    case 0x1C:
        return reinterpret_cast<long long>(this->packLoc);
    default:
        return 0;
    case 2:
    case 3:
    case 8:
    case 0x10:
        break;
    }
    Struct_140497580_child* child = (Struct_140497580_child*)this->data;  // src: GUESS (low) (linked child record of package data)
    if (child != 0) {
        if (kind == 0xF || kind == 0x1C)
            child = (Struct_140497580_child*)child->dialogueLocation;
        else if (kind == 3)
            child = (Struct_140497580_child*)child->location;
        else if (kind == 2)
            child = (Struct_140497580_child*)child->location;
        else if (kind == 9)
            child = (Struct_140497580_child*)child->location;
        else if (kind == 8)
            child = (Struct_140497580_child*)child->location;
        else if (kind == 1)
            child = (Struct_140497580_child*)child->location;
        else {
            if (kind != 0x10) goto L_tail;
            child = (Struct_140497580_child*)child->otherLocation;
        }
        if (child != 0 && PackageLocation_GetLocType((PackageLocation*)child) == 7) return reinterpret_cast<long long>(this->packLoc);
    }
L_tail:
    return TESPackage_GetPackageSecondLocation(this);
}

// sub_14049e620  name: TESPackage::GetPackageRadiusTargetToLocation  // src: FO4_PDB (order: between 14049e030 and 14049e910; bytes alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 180, here 262)
// Resolves a ref-selector chain on a[+0x30]/[+0x38] and returns a float score (0xA if sub_1402ffa40 hits, else sub_1402eeba0 result, else dword_1420A0280).
float TESPackage::GetPackageRadiusTargetToLocation(Actor* refHandle /* src: GUESS (low) */, bool useDataSelector /* src: GUESS (medium) */) {
    SKD_FN(14049e620);
    int score = this->GetLocationRadius(refHandle);  // src: GUESS (medium)
    if (score) {
        if (score > 0)
            return score;
        return fAIDistanceRadiusMinLocation;
    }
    long long selector;  // src: GUESS (medium)
    if (useDataSelector) {
        Struct_14049e620_dataWords* dataWords = (Struct_14049e620_dataWords*)this->data;  // src: GUESS (low)
        selector = 0;
        if (dataWords) {
            unsigned char packType = this->packData.packType;
            switch (packType) {
            case 0xF:
            case 0x1C:
                selector = dataWords->tertiaryLocation;
                break;
            case 3:
            case 2:
            case 9:
            case 8:
            case 1:
                selector = dataWords->primaryLocation;
                break;
            case 0x10:
                selector = dataWords->secondaryLocation;
                break;
            }
        }
    } else {
        selector = (long long)this->packLoc;
    }
    if (!selector)
        return fAIDistanceRadiusMinLocation;
    Ref* hit = (Ref*)PackageLocation_GetRunningPackageLocReference((PackageLocation*)selector, refHandle);  // src: GUESS (medium)
    if (!hit)
        return fAIDistanceRadiusMinLocation;
    if (TESObjectREFR_IsFurniture_ffa40((TESObjectREFR*)hit)) {
        int hitScore = 0xA;  // src: GUESS (medium)
        return hitScore;
    }
    score = TESObjectREFR_GetModelBoundSize(hit);
    if (score > 0)
        return score;
    return fAIDistanceRadiusMinLocation;
}
