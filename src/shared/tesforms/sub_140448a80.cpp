// name: CreateActorAngleRecord  // src: GUESS (confidence: low) (allocates 0x20-byte record via singleton allocator; fills angle/limit floats chosen by actor type at)
// Builds a 0x20-byte result record from the singleton's allocator, filling angle/limit floats selected by the actor's type at +0x40.
#include "types/BSTDerivedCreator.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names
struct TESObjectREFR;

namespace {
// Struct_140448a80_ref_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140448a80_ref::unk00; class not known)
struct Struct_140448a80_ref_unk00 {
    unsigned char _pad_0[0x40];
    long long unk40;  // 40
};
static_assert(sizeof(Struct_140448a80_ref_unk00) == 0x48, "Struct_140448a80_ref_unk00 layout");
}

namespace {
// Struct_140448a80_ref: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140448a80_ref {
    Struct_140448a80_ref_unk00* unk00;  // 00
};
static_assert(sizeof(Struct_140448a80_ref) == 0x8, "Struct_140448a80_ref layout");
}

namespace {
// Struct_140448a80_record: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140448a80_record {
    unsigned char _pad_0[0x8];
    unsigned int unk08;                 // 08
    float unk0C;                        // 0C
    float unk10;                        // 10
    float unk14;                        // 14
    unsigned char unk18;                // 18
    unsigned char _pad_19[0x7];
};
static_assert(sizeof(Struct_140448a80_record) == 0x20, "Struct_140448a80_record layout");
}

extern "C" unsigned int* TESObjectREFR_GetHandle_f60c0(TESObjectREFR* src, void* out);  // 1402f60c0
extern "C" unsigned char TESObjectREFR_IsFurniture_ffa40(TESObjectREFR* a);  // 1402ffa40

extern "C" void* DAT_1431e7770;
extern "C" long long DAT_1431df270;
extern "C" long long DAT_1431df268;
extern "C" float DAT_1420a0298;
extern "C" float DAT_14209f9c8;
extern "C" float DAT_14209f9e0;
extern "C" float DAT_1420a0280;
extern "C" float DAT_1420a0e38;
extern "C" float DAT_1420a0e50;
extern "C" float DAT_1420a0e98;
extern "C" float DAT_1418121c8;

namespace {
__forceinline float mx(float d, float s) {
    return _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(d), _mm_set_ss(s)));
}
}

// Returns a freshly allocated record; the lookup key comes from *ref and the floor/limit values depend on the actor type.
extern "C" char* sub_140448a80(Struct_140448a80_ref* ref /* src: GUESS (low) */, float angle /* src: GUESS (medium) */, float limit /* src: GUESS (medium) */) {
    Struct_140448a80_record* record = (Struct_140448a80_record*)((BSTDerivedCreator*)g_pAutoRegisterCreator)->CreateImpl();  // src: GUESS (medium)
    unsigned keyValue;  // src: GUESS (low)
    record->unk08 = *TESObjectREFR_GetHandle_f60c0((TESObjectREFR*)ref->unk00, &keyValue);  // src: GUESS (low)
    float floorValue = fAIMinLocationHeight;  // src: GUESS (low)
    record->unk18 = 1;
    record->unk10 = mx(floorValue, limit);
    long long actorType = ref->unk00->unk40;  // src: GUESS (medium)
    if (actorType == pXMarkerHeading || actorType == pXMarker) {
        record->unk0C = mx(fAIMarkerDestinationRadius, angle);
        record->unk14 = fHeadingMarkerAngleTolerance * kFloat_0p01745329;
        record->unk18 = (fAIMarkerDestinationRadius >= angle);
        return (char*)record;  // src: GUESS (low)
    }
    if (!TESObjectREFR_IsFurniture_ffa40((TESObjectREFR*)ref->unk00)) {
        record->unk0C = mx(fAIDistanceRadiusMinLocation, angle);
        record->unk14 = fDefaultAngleTolerance * kFloat_0p01745329;
        record->unk18 = (fAIDistanceRadiusMinLocation >= angle);
        return (char*)record;  // src: GUESS (low)
    }
    record->unk0C = mx(fAIFurnitureDestinationRadius, angle);
    record->unk14 = fFurnitureMarkerAngleTolerance * kFloat_0p01745329;
    record->unk18 = (fAIFurnitureDestinationRadius >= angle);
    return (char*)record;  // src: GUESS (low)
}
