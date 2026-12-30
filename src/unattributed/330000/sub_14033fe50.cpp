// name: IsPlayerInRegion_Condition  // src: EXE (script command table entry 142080f20 "IsPlayerInRegion": its condition function)
// Walks region list from global, sets *out to 1.0 if found, logs when TLS debug flag set; returns true.
#include "types/TESObjectCELL.h"
#include "types/PlayerCharacter.h"
#include "types/TESRegion.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "global_names.h"  // global names

// Opaque_14033fe50_arg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033fe50_arg3;

namespace {
// Struct_14033fe50_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14033fe50_node {
    void* region;                        // 00  src: GUESS (medium)
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14033fe50_node) == 0x10, "Struct_14033fe50_node layout");
}
extern "C" PlayerCharacter* DAT_143230778;
extern "C" void* DAT_1431dfb70;
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_141839bb8[];
extern "C" char DAT_141839bc0[];
extern "C" char DAT_141b58020[];
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0

extern "C" char sub_14033fe50(TESObjectREFR* self /* src: GUESS (low) */, TESRegion* target /* src: GUESS (medium) */, Opaque_14033fe50_arg3* arg3 /* src: GUESS (low) */, double* found /* src: GUESS (medium) */) {
    void** regionList;  // src: GUESS (medium)
    Struct_14033fe50_node* node;  // src: GUESS (medium)
    PlayerCharacter* global;  // src: GUESS (medium)
    TESObjectCELL* cell;  // src: GUESS (medium)
    char* tls;  // src: GUESS (medium)
    void* logFmt;  // src: GUESS (low)
    *found = 0.0;
    if (target && (char)target->formType == 0x3a) {
        global = g_pPlayer;
        if (global) {
            cell = global->parentCell;
            if (cell) {
                // region list of the current cell
                regionList = (void**)cell->GetRegionList(0);
                if (regionList) {
                    node = (Struct_14033fe50_node*)(regionList + 1);
                    if (node) {
                        // linear scan of the list for target
                        while (node->region != target) {
                            node = (Struct_14033fe50_node*)node->next;
                            if (!node)
                                goto LABEL_11;
                        }
                        *found = 1.0;
                    }
                }
            }
        }
    }
LABEL_11:
    // per-thread debug flag gates the log line
    tls = ((char**)__readgsqword(0x58))[g_tls_index];
    if (tls[0x600]) {
        logFmt = str_Not_copy2;
        if (*found != 0.0)
            logFmt = str_Empty_19;
        ConsoleLog_PrintLine(g_pConsoleLog, str_PlayerIsInRegion, logFmt);
    }
    return 1;
}
