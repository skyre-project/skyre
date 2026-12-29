// name: PlayerCharacter::IsValidMountLandingSpot  // src: GUESS (confidence: medium) (rejects crash markers, listed locations and border region for player-mounted dragon attacks and landing path goals)
// sub_14075d8a0 -- (self, ref, pos): decide whether a position check against the nav/placement system passes.
// Uses ref's world position (ref+0x54) when a ref is given, else `pos`; resolves a cell/grid (sub_1402f3e00), allocs
// a probe (sub_140154440(0x15c)) and (if a grid) a candidate from sub_140310ff0((TESWorldSpace*)grid, &p). A ref (or a non-default pos)
// short-circuits to false; otherwise true unless the probe ranks OK (sub_140320140 >= 0) or the grid rejects (sub_140312f10).
#include "types/TESObjectREFR.h"
#include "types/TESWorldSpace.h"
#include "types/TESForm.h"
#include "field_vcall_array_lock_bit_helpers.h"
#include "global_names.h"  // global names
struct TESForm;
struct TESObjectREFR;
struct TESWorldSpace;
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" TESWorldSpace* TESObjectREFR_GetWorldSpace(TESObjectREFR*);  // 1402f3e00
extern "C" TESForm* BGSDefaultObjectManager_GetDefaultObject(int);  // 140154440
extern "C" unsigned char TESObjectREFR_IsDragonCrashMarker(TESObjectREFR*);  // 1402e66e0
extern "C" int BGSListForm_GetItemIndex(void*, void*);  // 140320140
extern "C" unsigned char TESWorldSpace_IsPointInBorderRegion(TESForm*, void*);  // 140312f10
extern "C" bool sub_14075d8a0(TESForm* self /* src: GUESS (low) */, TESObjectREFR* ref /* src: GUESS (medium) */, float* pos /* src: GUESS (medium) */) {
    // worldSpace is the resolved grid; the candidate and rejection checks are keyed on it
    TESWorldSpace* worldSpace = TESObjectREFR_GetWorldSpace((TESObjectREFR*)(ref ? (void*)ref : (void*)self));  // src: GUESS (medium)
    float* srcPos = ref ? (float*)&ref->data.location : pos;  // src: GUESS (medium)
    float localPos[3];  // src: GUESS (low)
    localPos[0] = srcPos[0];
    localPos[2] = srcPos[2];
    localPos[1] = srcPos[1];
    TESForm* probe = BGSDefaultObjectManager_GetDefaultObject(0x15c);  // src: GUESS (medium)
    TESForm* candidate = 0;  // src: GUESS (medium)
    if (worldSpace) candidate = (TESForm*)worldSpace->GetLocationForWorldCoord(localPos);
    if (ref == 0) {
        if (NiPoint3_ZERO == pos[0] && g_HighProcessData_ctor_float == pos[1] && g_HighProcessData_ctor_float_2 == pos[2]) return false;
    } else if (TESObjectREFR_IsDragonCrashMarker(ref)) {
        return false;
    }
    if (probe && BGSListForm_GetItemIndex(probe, candidate) >= 0) return false;
    if (worldSpace) return TESWorldSpace_IsPointInBorderRegion(worldSpace, localPos) != 0;
    return true;
}
