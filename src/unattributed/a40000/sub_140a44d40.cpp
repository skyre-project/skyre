// name: Papyrus_ObjectReference_AddToMap  // src: EXE (Papyrus native registration "ObjectReference"."AddToMap")
// Map-marker helper: formats a marker name into a 272-byte buffer and applies flag-based updates, or reports "is not a map marker".
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESFile.h"
#include "types/TESForm.h"
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names
struct BSScript__IVirtualMachine;
struct TESForm;
struct TESFullName;
struct TESObjectREFR;

// Opaque_140a44d40_markerData: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a44d40_markerData;
struct VObj;
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" void* MapMarkerData_GetLocationName(void* a);  // 140190a90
extern "C" TESFullName* TESObjectREFR_GetMapMarkerData(TESObjectREFR* a);  // 140301120
extern "C" void SendHUDMessage_ShowHUDMessage(const char* text, void* ctx, bool dedupe);  // 140991a30
extern "C" void SkyrimScript_LogFormError(const TESForm* item, const void* a2, BSScript__IVirtualMachine* obj, int a4, unsigned int a5);  // 1409cf6e0
extern "C" void MapMarkerData_SetVisible(void* obj, char flag);  // 140190b10
extern "C" void MapMarkerData_SetTravelLoc(void* obj, char flag);  // 140190b50
extern "C" char* DAT_1420ad220;

extern "C" void sub_140a44d40(BSScript__Internal__VirtualMachine* self /* src: GUESS (low) */, unsigned msgArg /* src: GUESS (low) */, TESObjectREFR* markerRef /* src: GUESS (medium) */, bool setSecondary /* src: GUESS (low) */) {
    // Marker check: sub_140301120 returns non-null when markerRef is a map marker.
    if (TESObjectREFR_GetMapMarkerData(markerRef)) {
        const char* fmt = sMapMarkerAdded;  // src: GUESS (medium)
        Opaque_140a44d40_markerData* markerData = (Opaque_140a44d40_markerData*)TESObjectREFR_GetMapMarkerData(markerRef);  // src: GUESS (medium)
        void* markerName = MapMarkerData_GetLocationName(markerData);  // src: GUESS (medium)
        char markerText[272];  // src: GUESS (medium)
        crt_sprintf_s_18990(markerText, 0x104, fmt, markerName);
        SendHUDMessage_ShowHUDMessage(markerText, 0, true);
        TESFile* markerObj = (TESFile*)TESObjectREFR_GetMapMarkerData(markerRef);  // src: GUESS (medium)
        MapMarkerData_SetVisible(markerObj, true);
        markerRef->AddChange(0x80000000u);
        if (setSecondary) {
            TESFile* markerObj2 = (TESFile*)TESObjectREFR_GetMapMarkerData(markerRef);  // src: GUESS (medium)
            MapMarkerData_SetTravelLoc(markerObj2, true);
        }
    } else {
        SkyrimScript_LogFormError((const TESForm*)markerRef, "is not a map marker", self, msgArg, 2);
    }
}
