// name: ForceLocIntoAlias_Execute  // src: EXE (script command table entry 14208b9c0 "ForceLocIntoAlias": its execute function)
// sub_140367360: calls sub_140344ca0 (ParseParameters) with out-slots; if TLS object ok and out flag set, calls sub_1403d5460 (TESQuest::ForceLocIntoAlias); returns success.
#include "types/TESForm.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include "types/TESQuest.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct TESForm;
struct TESQuest;

namespace {
// Struct_140367360_tlsBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140367360_tlsBlock {
    unsigned char _pad_0[0x620];
    long long scopeQuest;  // 620  // src: LE_MAP (Script::pScopeQuest)
};
static_assert(sizeof(Struct_140367360_tlsBlock) == 0x628, "Struct_140367360_tlsBlock layout");
}

extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
extern "C" void TESQuest_ForceLocIntoAlias(TESQuest* self, unsigned int formID, TESForm* a3);  // 1403d5460
extern "C" unsigned DAT_14369a278;

extern "C" char sub_140367360(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* auxA /* src: GUESS (low) */, TESObjectREFR* auxB /* src: GUESS (low) */, Script* script /* src: GUESS (low) */, ScriptLocals* ctx /* src: GUESS (low) */, double* unusedArg /* src: GUESS (low) */, int* offset /* src: GUESS (medium) */) {
    TESForm* outHandle = 0;  // out-slot filled by ParseParameters  // src: GUESS (medium) [retyped outHandle -> TESForm: GUESS (confidence: low), read off the code]
    unsigned outFlags = 0xFFFFFFFFu;  // out-slot, sentinel -1 until parsed (src: GUESS (low))
    if (!Script_ParseParameters((char*)self, (char*)data, (unsigned*)offset, auxA, (long long)auxB, script, (long long)ctx, &outHandle, &outFlags))  // src: GUESS (low)
        return 0;
    // per-thread data block; quest pointer lives at +0x620
    Struct_140367360_tlsBlock* tlsBlock = (Struct_140367360_tlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8);  // src: GUESS (low)
    TESQuest* quest /* src: GUESS (medium) */ = (TESQuest*)tlsBlock->scopeQuest;
    if (quest && (*(unsigned char*)((long long)quest + 0xdc) & 1) && *(signed char*)((long long)quest + 0xdc) >= 0 && quest->promoteTask == nullptr) {
        if (outHandle)
            TESQuest_ForceLocIntoAlias(quest, outFlags, outHandle);  // src: GUESS (low)
    }
    return 1;
}
