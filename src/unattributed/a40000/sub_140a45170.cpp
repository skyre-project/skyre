// name: Papyrus_ObjectReference_CanFastTravelToMarker  // src: EXE (Papyrus native registration "ObjectReference"."CanFastTravelToMarker")
// sub_140a45170: look up marker from a3; if found tail-call sub_140190b40, else report "is not a marker" and return false.
#include "types/TESObjectREFR.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/BGSScene.h"
#include "types/TESForm.h"
#include "global_names.h"  // global names
struct BSScript__IVirtualMachine;
struct TESForm;
struct TESFullName;
struct TESObjectREFR;

// Opaque_140a45170_marker: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a45170_marker;
extern "C" bool MapMarkerData_GetTravelLoc(void* a);  // 140190b40
extern "C" TESFullName* TESObjectREFR_GetMapMarkerData(TESObjectREFR* a);  // 140301120
extern "C" void SkyrimScript_LogFormError(const TESForm* item, const void* a2, BSScript__IVirtualMachine* obj, int a4, unsigned int a5);  // 1409cf6e0
extern "C" char DAT_1419ab110[];

extern "C" bool sub_140a45170(BSScript__Internal__VirtualMachine* self /* src: GUESS (low) */, unsigned flags /* src: GUESS (low) */, TESObjectREFR* key /* src: GUESS (medium) */) {
    typedef char* (*GetFn)(char*);
    Opaque_140a45170_marker* marker = (Opaque_140a45170_marker*)((GetFn)TESObjectREFR_GetMapMarkerData)((char*)key);  // src: GUESS (medium)
    if (marker)
        return MapMarkerData_GetTravelLoc(marker);
    // Not found: DispatchByItemName reports the "is not a marker" error.
    SkyrimScript_LogFormError(key, str_IsNotAMarker, self, flags, 2);
    return false;
}
