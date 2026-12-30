// name: ForceRefIntoAlias_Execute  // src: EXE (script command table entry 142083950 "ForceRefIntoAlias": its execute function)
// sub_1403672a0: resolve via sub_140344ca0 into v11; if TLS thread block passes flag checks and a3 != 0, call sub_1403d4fa0.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESForm.h"
#include "types/TESObjectREFR.h"
#include "types/TESQuest.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names
struct TESObjectREFR;

// Opaque_1403672a0_tlsArray: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403672a0_tlsArray;

namespace {
// Struct_1403672a0_threadBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403672a0_threadBlock {
    unsigned char _pad_0[0x620];
    void* quest;  // 620  src: GUESS (low)
};
static_assert(sizeof(Struct_1403672a0_threadBlock) == 0x628, "Struct_1403672a0_threadBlock layout");
}

extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" unsigned int DAT_14369a278;

extern "C" char sub_1403672a0(SCRIPT_PARAMETER* self /* src: GUESS (low) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (low) */, TESObjectREFR* reference /* src: GUESS (low) */, TESObjectREFR* secondRef /* src: GUESS (low) */, Script* scriptObj /* src: GUESS (low) */, ScriptLocals* locals /* src: GUESS (low) */, double* a7 /* src: GUESS (low) */, int* off /* src: GUESS (low) */) {
    unsigned int aliasId = 0xFFFFFFFF;  // src: GUESS (medium) resolved by sub_140344ca0, passed on to ForceRefIntoAlias
    if (!Script_ParseParameters(self, (char*)data, off, reference, secondRef, scriptObj, locals, &aliasId))
        return 0;
    unsigned tlsSlot = g_tls_index;  // src: GUESS (low)
    Opaque_1403672a0_tlsArray* tlsArray = (Opaque_1403672a0_tlsArray*)__readgsqword(0x58);  // src: GUESS (low)
    Struct_1403672a0_threadBlock* threadBlock = (Struct_1403672a0_threadBlock*)((char**)tlsArray)[tlsSlot];  // src: GUESS (low)
    // thread block slot 0x620 holds the quest pointer being checked
    TESQuest* quest = (TESQuest*)threadBlock->quest;  // src: GUESS (low)
    if (quest && (*(unsigned char*)&quest->data.flags & 1) && !(*(unsigned char*)&quest->data.flags & 0x80) && !quest->promoteTask) {
        if (reference)
            quest->ForceRefIntoAlias(aliasId, reference);  // src: GUESS (low)
    }
    return 1;
}
