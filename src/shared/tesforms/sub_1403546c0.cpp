// name: SetStage_Execute  // src: EXE (script command table entry 14207fc60 "SetStage": its execute function)
// sub_1403546c0: resolves a stage record via sub_140344ca0, updates *a7 to 1.0 on success, logs "Stage %i not found" when no record is found.
#include "types/TESQuest.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct TESQuest;

namespace {
// Struct_1403546c0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403546c0_entry {
    unsigned char _pad_0[0x2];
    unsigned char stageFlags;  // 02  src: GUESS (medium)
    unsigned char _pad_3[0x5];
};
static_assert(sizeof(Struct_1403546c0_entry) == 0x8, "Struct_1403546c0_entry layout");
}

extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
extern "C" void* TESQuest_FindStage(TESQuest* a, unsigned short b);  // 1403d1b00
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" void* DAT_1431dfb70;
extern "C" unsigned int _tls_index;  // retail reads its TLS index slot; this was a misspelled data name linking to a zero stub until 2026-11-12
extern "C" char DAT_14183e2e0[];

extern "C" char sub_1403546c0(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* argA /* src: GUESS (low) */, TESObjectREFR* argB /* src: GUESS (low) */, Script* script /* src: GUESS (low) */, ScriptLocals* ctx /* src: GUESS (low) */, double* successOut /* src: GUESS (medium) */, unsigned* off /* src: GUESS (medium) */) {
    TESQuest* pquest /* name src: FO4_PDB */ = 0;  // name was: stageRecord (GUESS medium) out-param of sub_140344ca0
    unsigned int stageIndex = 0;  // src: GUESS (medium) 16-bit stage id passed to the lookups
    *((unsigned long long*)successOut) = 0;
    bool found = Script_ParseParameters((char*)self, (char*)data, off, argA, (long long)argB, script, (long long)ctx, (char**)&pquest, &stageIndex);  // src: GUESS (medium) parse result
    if (found) {
        // record is usable when flag bit 0 is set or its id is unset (-1)
        if (pquest && ((*(unsigned char*)&pquest->data.flags & 1) || (int)pquest->eventID == -1)) {
            unsigned char isDeferred = 0;  // src: GUESS (low)
            if (pquest->EnsureQuestStarted(&isDeferred, true)) {
                Struct_1403546c0_entry* entry = (Struct_1403546c0_entry*)TESQuest_FindStage(pquest, stageIndex);  // src: GUESS (medium)
                if (entry && (!isDeferred || (entry->stageFlags & 2) == 0) && pquest->SetStage(stageIndex))
                    *((unsigned long long*)successOut) = 0x3FF0000000000000ULL;
                if (*((unsigned char*)(*((char**)__readgsqword(0x58) + _tls_index)) + 0x600)) {
                    // debug build flag set: log when no entry was found
                    if (!entry)
                        ConsoleLog_PrintLine(g_pConsoleLog, str_StageINotFound, stageIndex);
                }
            }
        }
        return 1;
    }
    return found;  // src: GUESS (low)
}
