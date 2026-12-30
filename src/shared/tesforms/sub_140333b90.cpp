// name: GetPCIsRace_Condition  // src: EXE (script command table entry 142081330 "GetPCIsRace": its condition function)
// GetIsRace-style check: sets *a4 to 1.0 if a1->child(+0x40)->+0x1a==0x2b matches a2 (type 0x0E) and *(+0x158)==a2; logs when TLS flag set; returns 1.
#include "types/PlayerCharacter.h"
#include "types/TESNPC.h"
#include "types/TESForm.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/TESRace.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct PlayerCharacter;

// Opaque_140333b90_unusedArg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140333b90_unusedArg3;

namespace {
// Struct_140333b90_blk: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140333b90_blk {
    unsigned char _pad_0[0x600];
    unsigned char systemOutput;  // 600  // src: LE_MAP (Script::m_bSystemOutput)
    unsigned char _pad_601[0x7];
};
static_assert(sizeof(Struct_140333b90_blk) == 0x608, "Struct_140333b90_blk layout");
}

extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" PlayerCharacter* DAT_143230778;
extern "C" char DAT_14369a278[];
extern "C" char DAT_1431dfb70[];
extern "C" char DAT_1418373d8[];

extern "C" char sub_140333b90(TESObjectREFR* self, TESRace* targetRace /* src: GUESS (medium) */, Opaque_140333b90_unusedArg3* unusedArg3 /* src: GUESS (low) parameter never read */, double* outBits /* src: GUESS (medium) */) {
    PlayerCharacter* playerRef = g_pPlayer;  // src: GUESS (medium) global holds the player ref
    char* targetForm = 0;  // src: GUESS (medium) targetRace when it is form type 0x0E
    char* ownerForm = 0;  // src: GUESS (low) child of playerRef at +0x40
    *((unsigned long long*)outBits) = 0;
    if (playerRef) {
        char* ownerRef = (char*)playerRef->data.objectReference;  // src: GUESS (low)
        if (((TESForm*)ownerRef)->formType == 0x2b)
            ownerForm = ownerRef;
    }
    if (targetRace && targetRace->formType == 0x0e)
        targetForm = (char*)targetRace;
    double logValue = 0.0;  // src: GUESS (low) value passed to the log call
    if (ownerForm && targetForm && (char*)((TESNPC*)ownerForm)->race == targetForm) {
        logValue = 1.0;
        *((unsigned long long*)outBits) = 0x3FF0000000000000ULL;
    }
    ModuleTlsBlock** tlsp = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium) per-thread block table from TEB
    Struct_140333b90_blk* blk = (Struct_140333b90_blk*)tlsp[*(unsigned int*)g_tls_index];  // src: GUESS (medium) this thread's data block
    // Debug-log flag lives in the per-thread block
    if (blk->systemOutput)
        ConsoleLog_PrintLine(*(void**)g_pConsoleLog, str_GetIsRaceF, logValue);
    return 1;
}
