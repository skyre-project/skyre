// name: AddToMap_Execute  // src: EXE (script command table entry 142080520 "AddToMap": its execute function)
// sub_140355ce0: calls sub_140344ca0 to resolve a target; on success runs follow-up calls, logs via sprintf_s/sub_140991a30, and stores 1.0 to *a7.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include "types/TESFile.h"
#include "global_names.h"  // global names
struct TESFullName;
struct TESObjectREFR;
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" void* MapMarkerData_GetLocationName(void* a);  // 140190a90
extern "C" bool MapMarkerData_GetVisible(void* a);  // 140190b00
extern "C" bool MapMarkerData_GetTravelLoc(void* a);  // 140190b40
extern "C" TESFullName* TESObjectREFR_GetMapMarkerData(TESObjectREFR* a);  // 140301120
extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
extern "C" void SendHUDMessage_ShowHUDMessage(const char* text, void* ctx, bool dedupe);  // 140991a30
extern "C" void MapMarkerData_SetVisible(void* a, char b);  // 140190b10
extern "C" void MapMarkerData_SetTravelLoc(void* a, char b);  // 140190b50
extern "C" char* DAT_1420ad220;

typedef char* (*P301_t)(char*);

extern "C" char sub_140355ce0(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* apRefObject /* name src: FO4_PDB */ /* src: GUESS (low) */, TESObjectREFR* apContainer /* name src: FO4_PDB */ /* src: GUESS (low) */, Script* script /* src: GUESS (low) */, ScriptLocals* ctx /* src: GUESS (low) */, double* outValue /* src: GUESS (high) */, unsigned* off /* src: GUESS (medium) */) {
    long long target = 0;  // src: GUESS (medium)
    int flagOut = 0;  // src: GUESS (low)
    char message[280];  // src: GUESS (medium)
    target = 0;
    flagOut = 0;
    bool resolved = Script_ParseParameters((char*)self, (char*)data, off, apRefObject, (long long)apContainer, script, (long long)ctx, &target, &flagOut);  // src: GUESS (medium)
    if (resolved) {
        if (target && ((P301_t)TESObjectREFR_GetMapMarkerData)((char*)target)) {
            char* name = ((P301_t)TESObjectREFR_GetMapMarkerData)((char*)target);  // src: GUESS (medium)
            bool failed = false;  // src: GUESS (medium)
            if (!MapMarkerData_GetVisible(name)) failed = true;
            TESFile* ref = (TESFile*)(((P301_t)TESObjectREFR_GetMapMarkerData)((char*)target));  // src: GUESS (low)
            MapMarkerData_SetVisible(ref, true);
            (*(void (**)(void*, unsigned))(*(char**)target + 0x50))((void*)target, 0x80000000u);
            if (flagOut) {
                char* name2 = ((P301_t)TESObjectREFR_GetMapMarkerData)((char*)target);  // src: GUESS (low)
                if (!MapMarkerData_GetTravelLoc(name2)) failed = true;
                TESFile* ref2 = (TESFile*)(((P301_t)TESObjectREFR_GetMapMarkerData)((char*)target));  // src: GUESS (low)
                MapMarkerData_SetTravelLoc(ref2, true);
            }
            if (failed) {
                char* fmt = sMapMarkerAdded;  // src: GUESS (medium)
                char* target2 = ((P301_t)TESObjectREFR_GetMapMarkerData)((char*)target);  // src: GUESS (low)
                char* label = ((char* (*)(char*))MapMarkerData_GetLocationName)(target2);  // src: GUESS (low)
                crt_sprintf_s_18990(message, 0x104u, fmt, label);
                SendHUDMessage_ShowHUDMessage(message, nullptr, true);
            }
        }
        *((unsigned long long*)outValue) = 0x3FF0000000000000ULL;
        return 1;
    }
    return resolved;  // src: GUESS (low)
}
