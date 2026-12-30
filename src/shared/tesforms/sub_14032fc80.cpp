// name: GetMapMarkerVisible_Condition  // src: EXE (script command table entry 142088400 "GetMapMarkerVisible": its condition function)
// Marker-state probe: resolves a marker from a1, stores its state as a double in *a4 (0/1/2), logs it if the TLS debug flag is set; always returns 1.
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "global_names.h"  // global names

// Opaque_14032fc80_marker: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14032fc80_marker;

// Opaque_14032fc80_unusedA2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14032fc80_unusedA2;

// Opaque_14032fc80_unusedA3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14032fc80_unusedA3;

extern "C" bool MapMarkerData_GetVisible(void* a);  // 140190b00
extern "C" bool MapMarkerData_GetTravelLoc(void* a);  // 140190b40
extern "C" char* sub_140301120_v(char* a);
#pragma comment(linker, "/alternatename:sub_140301120_v=sub_140301120")
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_1418382e0[];
extern "C" unsigned int DAT_14369a278;

extern "C" char sub_14032fc80(TESObjectREFR* self /* src: GUESS (medium) */, Opaque_14032fc80_unusedA2* unusedA2 /* src: GUESS (low) */, Opaque_14032fc80_unusedA3* unusedA3 /* src: GUESS (low) */, double* stateOut /* src: GUESS (high) */) {
    *((unsigned long long*)stateOut) = 0;
    if (self) {
        Opaque_14032fc80_marker* marker = (Opaque_14032fc80_marker*)sub_140301120_v((char*)self);  // src: GUESS (medium)
        if (marker) {
            if (MapMarkerData_GetVisible(marker)) {
                *((unsigned long long*)stateOut) = 0x3FF0000000000000ULL;
                if (MapMarkerData_GetTravelLoc(marker))
                    *((unsigned long long*)stateOut) = 0x4000000000000000ULL;
            }
        }
    }
    ModuleTlsBlock* tlsBase = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium)
    if (tlsBase->systemOutput)  // TLS debug flag
        ConsoleLog_PrintLine(g_pConsoleLog, str_MarkerStateF, *(double*)stateOut);
    return 1;
}

#pragma comment(linker, "/include:sub_140301120")
