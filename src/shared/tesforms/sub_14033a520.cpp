// name: GetInCurrentLocFormList_Condition  // src: EXE (script command table entry 142087550 "GetInCurrentLocFormList": its condition function)
// sub_14033a520: scan form list for kind-0x68 entries matching a1 (sets *a4 to 1.0 on hit), log if TLS debug flag set, return 1
#include "types/TESObjectREFR.h"
#include "types/BGSListForm.h"
#include <intrin.h>
#include <windows.h>
#include "global_names.h"  // global names
struct BGSLocation;
struct TESObjectREFR;

// Opaque_14033a520_unusedArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033a520_unusedArg;

extern "C" unsigned char BGSLocation_IsRefAtLocation(BGSLocation* a, const TESObjectREFR* b, char c);  // 14029a690
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" void* DAT_1431dfb70;
extern "C" unsigned int DAT_14369a278;

extern "C" char sub_14033a520(TESObjectREFR* self /* src: GUESS (low) */, BGSListForm* formList /* src: GUESS (medium) */, Opaque_14033a520_unusedArg* unusedArg /* src: GUESS (low) */, double* outValue /* src: GUESS (medium) */) {
    double hit = 0;  // src: GUESS (medium)
    void** it;  // src: GUESS (medium)
    unsigned count;  // src: GUESS (medium)
    *outValue = 0;
    if (formList && self) {
        count = formList->forms.size;
        it = count ? (void**)formList->forms.data : 0;
        for (;;) {
            void** end = count ? (void**)formList->forms.data + count : 0;  // src: GUESS (medium)
            if (it == end)
                break;
            // kind 0x68 is the location form type; match against self's location chain
            if (*(unsigned char*)((char*)*it + 0x1A) == 0x68 && BGSLocation_IsRefAtLocation((BGSLocation*)*it, self, 0)) {
                count = formList->forms.size;
                hit = 1.0;
                it = count ? (void**)formList->forms.data + count : 0;
            } else {
                count = formList->forms.size;
                ++it;
            }
        }
        *outValue = hit;
    }
    unsigned tlsIndex = g_tls_index;  // src: GUESS (low)
    // debug flag lives in the per-thread block; only log when it is set
    if (*(unsigned char*)(*(char**)(__readgsqword(0x58) + (unsigned long long)tlsIndex * 8) + 0x600))
        ConsoleLog_PrintLine(g_pConsoleLog, "GetInCurrentLocFormList >> %0.2f", hit);
    return 1;
}
