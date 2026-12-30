// name: WornHasKeyword_Condition  // src: EXE (script command table entry 14208bfb0 "WornHasKeyword": its condition function)
// WornHasKeyword: sets *out to 1.0 when keyword check passes; logs the value when TLS debug flag at +0x600 is set.
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/InventoryChanges.h"
#include "types/BGSKeyword.h"
#include "types/TESObjectREFR.h"
#include "types/InventoryUtils.h"
#include <intrin.h>
#include "global_names.h"  // global names

// Opaque_14033a190_unusedArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033a190_unusedArg;

extern "C" unsigned long long TESObjectREFR_GetInventoryChanges(char* a);  // 14022b2c0
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_1418384c0[];

extern "C" char sub_14033a190(TESObjectREFR* self /* src: GUESS (medium) */, BGSKeyword* keyword /* src: GUESS (medium) */, Opaque_14033a190_unusedArg* unusedArg /* src: GUESS (high) */, double* out /* src: GUESS (high) */) {
    *((unsigned long long*)out) = 0;
    if (self) {
        if (keyword) {
            InventoryChanges* target = (InventoryChanges*)TESObjectREFR_GetInventoryChanges((char*)self);  // src: GUESS (medium)
            if (target) {
                if (((InventoryUtils*)target)->WornHasKeyword(keyword)) {
                    *((unsigned long long*)out) = 0x3FF0000000000000ULL;
                }
            }
        }
    }
    {
        // Per-thread debug block lookup via TLS slot.
        unsigned int tlsSlot = g_tls_index;  // src: GUESS (medium)
        ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[tlsSlot];  // src: GUESS (medium)
        if (tlsBlock->systemOutput) {
            ConsoleLog_PrintLine(g_pConsoleLog, str_WornHasKeywordF, *(double*)out);
        }
    }
    return 1;
}
