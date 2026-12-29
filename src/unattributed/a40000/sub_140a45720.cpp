// name: Papyrus_ObjectReference_EnableFastTravel  // src: EXE (Papyrus native registration "ObjectReference"."EnableFastTravel")
// sub_140a45720: if sub_140301120(a3) succeeds, forward a3's marker to sub_140190b50 and call vslot 0x50 on a3; else report "is not a map marker".
#include "types/TESObjectREFR.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESFile.h"
#include <windows.h>
struct BSScript__IVirtualMachine;
struct TESForm;
struct TESFullName;
struct TESObjectREFR;

struct VObj;

extern "C" TESFullName* TESObjectREFR_GetMapMarkerData(TESObjectREFR* a);  // 140301120
extern "C" void SkyrimScript_LogFormError(const TESForm* item, const void* a2, BSScript__IVirtualMachine* obj, int a4, unsigned int a5);  // 1409cf6e0
extern "C" void MapMarkerData_SetTravelLoc(void* a, char b);  // 140190b50

typedef char* (*GetFn)(char*);

extern "C" void sub_140a45720(BSScript__Internal__VirtualMachine* apVM /* name src: FO4_PDB */, unsigned auiStackID /* name src: FO4_PDB */, TESObjectREFR* apSelf /* name src: FO4_PDB */, char markerByte /* src: GUESS (low) */) {
    if (((GetFn)TESObjectREFR_GetMapMarkerData)((char*)apSelf)) {
        TESFile* markerData = (TESFile*)(((GetFn)TESObjectREFR_GetMapMarkerData)((char*)apSelf));  // src: GUESS (medium)
        MapMarkerData_SetTravelLoc(markerData, markerByte);
        apSelf->AddChange(0x80000000u);
    } else {
        SkyrimScript_LogFormError((const TESForm*)apSelf, "is not a map marker", apVM, auiStackID, 2u);
    }
}
