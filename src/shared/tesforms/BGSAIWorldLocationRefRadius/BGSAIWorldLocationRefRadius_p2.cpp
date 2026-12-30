// BGSAIWorldLocationRefRadius: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSAIWorldLocationRefRadius.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BGSAIWorldLocationRefRadius.cpp.
#include "types/BSTDerivedCreator.h"
#include "types/BGSAIWorldLocationRefRadius.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct TESObjectREFR;
namespace {
struct Struct_140448940_refr;
}
// Opaque_140448940_form: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140448940_form;
namespace {
// Struct_140448940_objRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140448940_objRef {
    Struct_140448940_refr* refr;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140448940_objRef) == 0x8, "Struct_140448940_objRef layout");
}
namespace {
// Struct_140448940_refr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140448940_refr {
    unsigned char _pad_0[0x40];
    void* form;  // 40  src: GUESS (low)
};
static_assert(sizeof(Struct_140448940_refr) == 0x48, "Struct_140448940_refr layout");
}
extern "C" void* DAT_1431e7770;
extern "C" void* DAT_1431df270;
extern "C" void* DAT_1431df268;
extern "C" float DAT_1420a0298;
extern "C" float DAT_14209f9c8;
extern "C" float DAT_14209f9e0;
extern "C" float DAT_1420a0e38;
extern "C" float DAT_1420a0e50;
extern "C" float DAT_1420a0e98;
extern "C" float DAT_1420a0280;
extern "C" float DAT_1418121c8;
extern "C" unsigned int* TESObjectREFR_GetHandle_f60c0(TESObjectREFR* src, void* out);
extern "C" unsigned char TESObjectREFR_IsFurniture_ffa40(TESObjectREFR* a);
// 1402ffa40
namespace {
__forceinline float maxss_(float a, float b) {
    return a > b ? a : b;
}
}

// sub_140448940  name: BGSAIWorldLocationRefRadius::Allocate  // src: LE_MAP (matched by hand, confidence: medium: body, callers; BGSAIWorldLocationRefRadius::Allocate: makes a BGSAIWorldLocationRefRadius by its creator from a reference and a radius; the AllocateLocation functions return it)
// sub_140448940: builds a 0x20-byte result record (time/angle/limit fields) from a float input and actor state.
// static
BGSAIWorldLocationRefRadius* BGSAIWorldLocationRefRadius::Allocate(void* objRef__p, float limit /* src: GUESS (medium) */) {
    SKD_FN(140448940);
    Struct_140448940_objRef* objRef /* src: GUESS (low) */ = (Struct_140448940_objRef*)objRef__p;
    unsigned handle;  // src: GUESS (medium) // filled by TESObjectREFR::GetHandle
    BGSAIWorldLocationRefRadius* record = (BGSAIWorldLocationRefRadius*)((BSTDerivedCreator*)g_pAutoRegisterCreator)->CreateImpl();  // src: GUESS (medium) // pool-allocated 0x20-byte record
    record->ref = *TESObjectREFR_GetHandle_f60c0((TESObjectREFR*)objRef->refr, &handle);  // src: GUESS (low)
    record->preferSoftPathing = true;
    record->height = maxss_(fAIMinLocationHeight, limit);
    Struct_140448940_refr* refr = objRef->refr;  // src: GUESS (medium)
    Opaque_140448940_form* form = (Opaque_140448940_form*)refr->form;  // src: GUESS (medium)
    if (form == pXMarkerHeading || form == pXMarker) {
        record->radius = maxss_(fAIMarkerDestinationRadius, limit);
        record->angleTolerance = fHeadingMarkerAngleTolerance * kFloat_0p01745329;
        float baseVal = fAIMarkerDestinationRadius;  // src: GUESS (low)
        record->preferSoftPathing = baseVal >= limit;
        return record;  // src: GUESS (low)
    }
    if (TESObjectREFR_IsFurniture_ffa40((TESObjectREFR*)objRef->refr)) {
        record->radius = maxss_(fAIFurnitureDestinationRadius, limit);
        record->angleTolerance = fFurnitureMarkerAngleTolerance * kFloat_0p01745329;
        record->preferSoftPathing = fAIFurnitureDestinationRadius >= limit;
        return record;  // src: GUESS (low)
    }
    record->radius = maxss_(fAIDistanceRadiusMinLocation, limit);
    record->angleTolerance = fDefaultAngleTolerance * kFloat_0p01745329;
    float baseVal = fAIDistanceRadiusMinLocation;  // src: GUESS (low)
    record->preferSoftPathing = baseVal >= limit;
    return record;  // src: GUESS (low)
}
