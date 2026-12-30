// name: AddNote_Execute  // src: EXE (script command table entry 142086100 "AddNote": its execute function)
// sub_140360430: call sub_140344ca0; on success release out-pointer via sub_140757470 with TLS byte flag; return 1.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
#include <intrin.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names
struct PlayerCharacter;
struct TESObjectREFR;

extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" void PlayerCharacter_AddItemAddedNotification(PlayerCharacter* self, void* obj);  // 140757470
extern "C" char* DAT_143230778;
extern "C" unsigned int DAT_14369a278;

// Script::ParseParameters wrapper: on success, frees the out-object if one was produced.
extern "C" char sub_140360430(SCRIPT_PARAMETER* self /* src: GUESS (low) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (low) */, TESObjectREFR* reference /* src: GUESS (low) */, TESObjectREFR* secondRef /* src: GUESS (low) */, Script* scriptObj /* src: GUESS (low) */, ScriptLocals* ctx /* src: GUESS (low) */, double* arg7 /* src: GUESS (low) */, unsigned* offset /* src: GUESS (medium) */) {
    long long releaseObj = 0;  // src: GUESS (medium) out-pointer filled by the parser
    char parsed = Script_ParseParameters(self, (char*)data, offset, reference, secondRef, scriptObj, ctx, &releaseObj);  // src: GUESS (medium)
    if (parsed) {
        if (releaseObj) {
            // Per-thread flag byte selects the release mode.
            ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium)
            ((void (*)(char*, char*, unsigned))PlayerCharacter_AddItemAddedNotification)(g_pPlayer, (char*)releaseObj, tlsBlock->systemOutput);
        }
        return 1;
    }
    return parsed;  // src: GUESS (low)
}
