// name: TeachWord_Execute  // src: EXE (script command table entry 14208a070 "TeachWord": its execute function)
// Scans the shout/word lists after sub_140344ca0 resolves a target; learns unknown entries and logs them.
#include "types/PlayerCharacter.h"
#include "types/TESShout.h"
#include "types/TESFullName.h"
#include "types/TESDataHandler.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
#include <intrin.h>
#include "types/ConsoleLog.h"
#include "global_names.h"  // global names
struct SpellItem;
struct TESForm;
struct TESObjectREFR;
struct TESShout;
struct TESWordOfPower;

namespace {
// Struct_14035a220_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14035a220_unk20 {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14035a220_unk20) == 0x30, "Struct_14035a220_unk20 layout");
}

namespace {
// Struct_14035a220_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14035a220_target {
    unsigned char _pad_0[0x20];
    Struct_14035a220_unk20* unk20;  // 20
};
static_assert(sizeof(Struct_14035a220_target) == 0x28, "Struct_14035a220_target layout");
}

extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" void TESForm_SetPlayerKnows(TESForm* p, bool b);  // 1401e6150
extern "C" SpellItem* TESShout_GetSpell(TESShout* a, TESWordOfPower* b);  // 140387fb0
extern "C" long long WordLearned_NotifyOfWordLearned(char b);  // 14073e600

extern "C" TESDataHandler* DAT_14219ded8;
extern "C" unsigned DAT_14369a278;
extern "C" void* DAT_1431dfb70;
extern "C" PlayerCharacter* DAT_143230778;
extern "C" char DAT_14183e3c8[];
extern "C" char DAT_14183e3e8[];

extern "C" char sub_14035a220(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* scriptCtx /* src: GUESS (low) passed to sub_140344ca0 */, TESObjectREFR* parseFlags /* src: GUESS (low) */, Script* targetArg /* src: GUESS (low) */, ScriptLocals* parseCtx /* src: GUESS (low) */, double* extraArg /* src: GUESS (low) unused */, uint32_t* outArgs /* src: GUESS (low) cast to unsigned* */) {
    Struct_14035a220_target* target = 0;  // src: GUESS (medium) resolved by sub_140344ca0
    // retail: ExtractArgs(a1, a2, a8, a3, a4, a5, a6, outs...) (stack slots 0..2 = a4, a5, a6; vcall3 stackarg_audit)
    if (!Script_ParseParameters(self, (char*)data, outArgs, scriptCtx, parseFlags, targetArg, parseCtx, &target) || !target)
        return 1;
    TESForm_SetPlayerKnows((TESForm*)target, true);
    unsigned char learned = 0;  // src: GUESS (medium) set when any entry is learned
    TESDataHandler* listOwner = g_pTESDataHandler;  // src: GUESS (medium) holds the list at +0xb38
    Struct_14035a220_target* targetCopy = target;  // src: GUESS (low)
    char* logFlagPtr = (*((char**)__readgsqword(0x58) + g_tls_index)) + 0x600;  // src: GUESS (low) per-thread log flag
    unsigned count = listOwner->formArrays[119].size;  // src: GUESS (medium) entry count
    char logEnabled = *logFlagPtr;  // src: GUESS (medium)
    long long* iter = count ? (long long*)listOwner->formArrays[119].data : 0;  // src: GUESS (medium)
    while (1) {
        long long* end = count ? (long long*)((char*)listOwner->formArrays[119].data + 8 * (unsigned long long)count) : 0;  // src: GUESS (medium)
        if (iter == end)
            break;
        TESShout* entry = (TESShout*)*iter;  // src: GUESS (medium)
        if (TESShout_GetSpell(entry, (TESWordOfPower*)targetCopy) && entry->GetHighestKnownVariation() != -1 && ((unsigned char (*)(void*, void*))(*(PlayerCharacter_vtbl**)g_pPlayer)->AddShout)(g_pPlayer, entry)) {
            if (logEnabled) {
                ConsoleLog* logStream = (ConsoleLog*)g_pConsoleLog;  // src: GUESS (medium)
                const char* msg = (&static_cast<TESFullName&>(*entry))->GetFullName();  // src: GUESS (medium) entry name
                logStream->PrintLine(str_PlayerNowKnowsTheShoutS, msg);
            }
            count = listOwner->formArrays[119].size;
            learned = 1;
            iter = count ? (long long*)((char*)listOwner->formArrays[119].data + 8 * (unsigned long long)count) : 0;
        } else {
            count = listOwner->formArrays[119].size;
            ++iter;
        }
    }
    WordLearned_NotifyOfWordLearned(learned);
    if (*logFlagPtr) {
        ConsoleLog* logStream = (ConsoleLog*)g_pConsoleLog;  // src: GUESS (medium)
        const char* msg = (*(const char* (**)(void*))(target->unk20)->unk28)(&target->unk20);  // src: GUESS (medium) target name
        logStream->PrintLine(str_PlayerNowKnowsTheWordS, msg);
    }
    return 1;
}
