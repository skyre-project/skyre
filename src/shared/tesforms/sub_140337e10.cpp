// name: GetFriendHit_Condition  // src: EXE (script command table entry 142084490 "GetFriendHit": its condition function)
// Reconstructed sub_140337e10: validates actor-like object, stores a float-as-double, and logs a hit-count message when TLS flag +0x600 is set.
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/TESObjectREFR.h"
#include "types/ConsoleLog.h"
#include "types/TESForm.h"
#include "types/PlayerCharacter.h"
#include <windows.h>
#include <intrin.h>
#include <stddef.h>
#include "global_names.h"  // global names

// Opaque_140337e10_arg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140337e10_arg2;

// Opaque_140337e10_arg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140337e10_arg3;

extern "C" void* ExtraDataList_GetFriendHitCount(void* self);  // 140163df0
extern "C" void ConsoleLog_PrintLine(ConsoleLog* a, void* b, ...);  // 14090f1b0

extern "C" unsigned int DAT_14369a278;
extern "C" PlayerCharacter* DAT_143230778;
extern "C" void* DAT_1431dfb70;
extern "C" char str_141837ea0[];

extern "C" char sub_140337e10(TESObjectREFR* self /* src: GUESS (high) */, Opaque_140337e10_arg2* arg2 /* src: GUESS (low) */, Opaque_140337e10_arg3* arg3 /* src: GUESS (low) */, double* out /* src: GUESS (medium) */) {
    TESObjectREFR* actor = 0;  // src: GUESS (medium)
    *(long long*)out = 0;
    if (!self)
        return 1;
    // type byte at +0x1a == 0x3e selects the actor-like object
    if (self->formType == 0x3e)
        actor = self;
    if (!actor)
        return 1;
    int value = (int)(long long)ExtraDataList_GetFriendHitCount(&actor->extraList);  // src: GUESS (medium)
    unsigned int tlsSlot = g_tls_index;  // src: GUESS (medium)
    double valueD = value;  // src: GUESS (medium)
    ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[tlsSlot];  // src: GUESS (medium)
    *out = valueD;
    // TLS flag +0x600 enables the hit-count log
    if (tlsBlock->systemOutput) {
        PlayerCharacter* logForm = g_pPlayer;  // src: GUESS (medium)
        ConsoleLog* logTarget = (ConsoleLog*)g_pConsoleLog;  // src: GUESS (medium)
        const char* actorName = actor->GetFullName();  // src: GUESS (medium)
        const char* logFormName = logForm->GetFullName();  // src: GUESS (medium)
        ConsoleLog_PrintLine(logTarget, str_SHasHitSFTimes, logFormName, actorName, valueD);
    }
    return 1;
}
