#include "types/Actor.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/TESObjectREFR.h"
#include "types/TESFaction.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct PlayerCharacter;

// Opaque_140334210_unusedParam: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140334210_unusedParam;
// name: GetFactionRank_Condition  // src: EXE (script command table entry 142080160 "GetFactionRank": its condition function)
// GetFactionRank-style helper: validates two object refs, computes rank as double into *out, optional debug log.
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" PlayerCharacter* DAT_143230778;
extern "C" void* DAT_1431dfb70;
extern "C" unsigned int DAT_14369a278;
extern "C" double DAT_141839ea8;
extern "C" char DAT_141837518[];

extern "C" char sub_140334210(TESObjectREFR* self /* src: GUESS (medium) */, TESFaction* faction /* src: GUESS (medium) */, Opaque_140334210_unusedParam* unusedParam /* src: GUESS (low) */, double* outRank /* src: GUESS (high) */) {
    Actor* actor = 0;  // src: GUESS (medium) [retyped actor -> Actor: GUESS (confidence: medium), read off the code]
    TESFaction* factionForm = 0;  // src: GUESS (medium)
    *outRank = -1.0;
    if (self) {
        // form type 0x3E (actor) required
        if (self->formType == 0x3e)
            actor = (Actor*)self;
        if (actor) {
            // form type 0x0B (faction) optional
            if (faction && faction->formType == 0xb)
                factionForm = faction;
            double rank = kDouble_Neg1;  // src: GUESS (medium)
            if (factionForm) {
                rank = actor->GetFactionRank(factionForm, actor == (Actor*)g_pPlayer);
                *outRank = rank;
            }
            ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (low)
            // debug log gated by a TLS flag
            if (tlsBlock->systemOutput)
                ConsoleLog_PrintLine(g_pConsoleLog, str_GetFactionRankF, rank);
        }
    }
    return 1;
}
