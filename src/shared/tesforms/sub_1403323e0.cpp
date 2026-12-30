// name: GetFactionRankDifference_Condition  // src: EXE (script command table entry 14207fd50 "GetFactionRankDifference": its condition function)
// GetFactionRankDifference: computes rank difference between two factions' actor refs into *a4 (double) and logs it when TLS debug flag set; always returns 1.
#include "types/TESFaction.h"
#include "types/Actor.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct TESActorBaseData;
struct TESFaction;

namespace {
// Struct_1403323e0_factionListA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403323e0_factionListA {
    unsigned char _pad_0[0x30];
    unsigned char actorBaseData[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1403323e0_factionListA) == 0x38, "Struct_1403323e0_factionListA layout");
}

namespace {
// Struct_1403323e0_factionListB: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403323e0_factionListB {
    unsigned char _pad_0[0x30];
    unsigned char actorBaseData[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1403323e0_factionListB) == 0x38, "Struct_1403323e0_factionListB layout");
}

extern "C" unsigned char TESActorBaseData_GetFactionRank(TESActorBaseData* self, const TESFaction* target, bool strict);  // 1401dd650
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" long long DAT_143230778;
extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_141837210[];

extern "C" char sub_1403323e0(TESObjectREFR* self /* src: GUESS (medium) */, TESFaction* target /* src: GUESS (medium) */, Actor* otherRef /* src: GUESS (medium) */, double* rankDiff /* src: GUESS (medium) */) {
    TESFaction* validTarget = 0;  // src: GUESS (medium)
    *rankDiff = 0;
    if (self) {
        TESObjectREFR* refA = 0;  // src: GUESS (medium)
        // Form type 0x3e marks the first actor ref.
        if (((char*)self)[0x1a] == 0x3e)
            refA = self;
        if (refA && otherRef) {
            Struct_1403323e0_factionListA* factionListA = (Struct_1403323e0_factionListA*)refA->data.objectReference;  // src: GUESS (medium)
            Struct_1403323e0_factionListB* factionListB = (Struct_1403323e0_factionListB*)otherRef->data.objectReference;  // src: GUESS (medium)
            // Form type 0x0b marks the faction to measure ranks against.
            if (target && (char)target->formType == 0x0b)
                validTarget = target;
            if (factionListA && factionListB && validTarget) {
                // Each rank lookup is strict only when the ref equals the global DAT_143230778.
                int rankA = (signed char)TESActorBaseData_GetFactionRank((TESActorBaseData*)&factionListA->actorBaseData, validTarget, (long long)refA == g_pPlayer);  // src: GUESS (medium)
                int rankB = (signed char)TESActorBaseData_GetFactionRank((TESActorBaseData*)&factionListB->actorBaseData, validTarget, (long long)otherRef == g_pPlayer);  // src: GUESS (medium)
                if (rankA != -1 && rankB != -1)
                    *(double*)rankDiff = rankA - rankB;
            }
            // Debug log is gated by a per-thread flag in TLS.
            if (*(unsigned char*)(*(char**)((char*)__readgsqword(0x58) + g_tls_index * 8) + 0x600))
                ConsoleLog_PrintLine(g_pConsoleLog, str_GetFactionRankDifferenceF, *(double*)rankDiff);
        }
    }
    return 1;
}
