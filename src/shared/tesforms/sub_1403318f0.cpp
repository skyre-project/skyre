// name: GetKeywordItemCount_Condition  // src: EXE (script command table entry 142087be0 "GetKeywordItemCount": its condition function)
// sub_1403318f0: GetKeywordItemCount-style query; stores count as double into *a4, logs if TLS debug flag set.
#include "types/BGSKeyword.h"
#include "types/InventoryChanges.h"
#include "types/TESContainer.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
#include <intrin.h>
#include "types/TESForm.h"
#include "global_names.h"  // global names

// Opaque_1403318f0_a3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403318f0_a3;

extern "C" unsigned long long TESObjectREFR_GetInventoryChanges(char* a);  // 14022b2c0
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0

extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_141837080[];
extern "C" char DAT_1418370c8[];

extern "C" char sub_1403318f0(TESObjectREFR* self /* src: GUESS (medium) */, BGSKeyword* keyword /* src: GUESS (low) */, Opaque_1403318f0_a3* a3 /* src: GUESS (low) */, double* outCount /* src: GUESS (medium) */) {
    // Count starts at 0; it is only raised if the base form resolves.
    *(unsigned long long*)outCount = 0;
    if (self->GetCalcLevel()) {
        if (self) {
            InventoryChanges* baseForm = (InventoryChanges*)TESObjectREFR_GetInventoryChanges((char*)self);  // src: GUESS (medium)
            if (baseForm)
                *outCount = (double)(unsigned int)baseForm->CountItemsWithKeyword(keyword);
        }
        // Debug log gated by a per-thread flag (TLS slot, offset 0x600).
        if (((char**)__readgsqword(0x58))[g_tls_index][0x600])
            ConsoleLog_PrintLine(g_pConsoleLog, str_GetKeywordItemCountF, *outCount);
    } else if (((char**)__readgsqword(0x58))[g_tls_index][0x600]) {
        ConsoleLog_PrintLine(g_pConsoleLog, str_CallingReferenceIsNotAContainerObject);
        return 1;
    }
    return 1;
}
