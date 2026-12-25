// name: Papyrus_ObjectReference_IsMapMarkerVisible  // src: EXE (Papyrus native registration "ObjectReference"."IsMapMarkerVisible")
// sub_140a46300: if sub_140301120(a3) yields a value, forward it to sub_140190b00; else report "is not a marker" and return 0.
#include "types/TESObjectREFR.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/BGSScene.h"
#include "types/TESForm.h"
#include "global_names.h"  // global names
struct BSScript__IVirtualMachine;
struct TESForm;
struct TESFullName;
struct TESObjectREFR;

// Opaque_140a46300_marker: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a46300_marker;
struct VObj;
extern "C" char DAT_1419ab110[];
extern "C" bool MapMarkerData_GetVisible(void* a);  // 140190b00
extern "C" TESFullName* TESObjectREFR_GetMapMarkerData(TESObjectREFR* a);  // 140301120
extern "C" void SkyrimScript_LogFormError(const TESForm* item, const void* a2, BSScript__IVirtualMachine* obj, int a4, unsigned int a5);  // 1409cf6e0

extern "C" char sub_140a46300(BSScript__Internal__VirtualMachine* obj /* src: GUESS (low) */, unsigned flags /* src: GUESS (low) */, TESObjectREFR* form /* src: GUESS (medium) */) {
    Opaque_140a46300_marker* marker = (Opaque_140a46300_marker*)TESObjectREFR_GetMapMarkerData(form);  // src: GUESS (medium) lookup result, null when form is not a marker
    if (marker)
        return MapMarkerData_GetVisible(marker);
    // Not a marker: report through the item-name dispatcher (SkyrimScript::DispatchByItemName), then fail.
    SkyrimScript_LogFormError(form, str_IsNotAMarker, obj, flags, 2);
    return 0;
}
