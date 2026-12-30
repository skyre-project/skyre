// name: SameFactionAsPC_Condition  // src: EXE (script command table entry 142081420 "SameFactionAsPC": its condition function)
// SameFaction check: scans faction records of actor vs. global player, sets *out=1.0 on match, optional debug log; returns 1.
#include "types/PlayerCharacter.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/TESBoundObject.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct TESActorBaseData;
struct TESFaction;

namespace {
// Struct_1403312e0_unk70_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403312e0_unk70_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_1403312e0_unk70_el) == 0x10, "Struct_1403312e0_unk70_el layout");
}

namespace {
// Struct_1403312e0_playerBase: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403312e0_playerBase {
    unsigned char _pad_0[0x30];
    unsigned char actorBaseData[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1403312e0_playerBase) == 0x38, "Struct_1403312e0_playerBase layout");
}
struct PlayerCharacter;

// Opaque_1403312e0_arg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403312e0_arg2;

// Opaque_1403312e0_arg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403312e0_arg3;

namespace {
// Struct_1403312e0_actorBase: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403312e0_actorBase {
    unsigned char _pad_0[0x70];
    Struct_1403312e0_unk70_el* factionIt;  // 70  src: GUESS (low)
    unsigned char _pad_78[0x8];
    int factionCount;  // 80  src: GUESS (low)
    unsigned char _pad_84[0x4];
};
static_assert(sizeof(Struct_1403312e0_actorBase) == 0x88, "Struct_1403312e0_actorBase layout");
}

extern "C" PlayerCharacter* DAT_143230778;
extern "C" void* DAT_1431dfb70;
extern "C" unsigned int DAT_14369a278;
extern "C" double DAT_141b5be38;

extern "C" unsigned char TESActorBaseData_GetFactionRank(TESActorBaseData* self, const TESFaction* target, bool strict);  // 1401dd650
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0

extern "C" char sub_1403312e0(TESObjectREFR* subject /* src: GUESS (medium) */, Opaque_1403312e0_arg2* arg2 /* src: GUESS (low) */, Opaque_1403312e0_arg3* arg3 /* src: GUESS (low) */, double* outValue /* src: GUESS (high) */) {
    PlayerCharacter* player = g_pPlayer;  // src: GUESS (medium) global player ref
    int flags = 0;  // src: GUESS (low) bit 0 = "changed" marker
    *(unsigned long long*)outValue = 0;
    if (subject) {
        TESObjectREFR* actorRef = 0;  // src: GUESS (medium) subject accepted only if formType == 0x3E
        if (subject->formType == 0x3e)
            actorRef = subject;
        if (actorRef && player) {
            double score = 0.0;  // src: GUESS (medium) value logged at the end
            Struct_1403312e0_actorBase* actorBase = (Struct_1403312e0_actorBase*)actorRef->data.objectReference;  // src: GUESS (medium) base form of the actor
            if (actorBase) {
                TESBoundObject* playerBase = player->data.objectReference;  // src: GUESS (medium) player base form
                if (playerBase) {
                    unsigned long long* factionIt;  // src: GUESS (medium) walks the faction list entries
                    if (actorBase->factionCount)
                        factionIt = (unsigned long long*)actorBase->factionIt;
                    else
                        factionIt = 0;
                    for (;;) {
                        score = *outValue;
                        bool changed = false;  // src: GUESS (medium) set when the iterator has not reached the end
                        if (*outValue != kDouble_1) {
                            unsigned long long factionCount = (unsigned int)actorBase->factionCount;  // src: GUESS (low) entry count
                            flags |= 1;
                            unsigned long long* factionEnd = factionCount ? (unsigned long long*)(actorBase->factionIt)[factionCount].unk00 : 0;  // src: GUESS (low) end of faction list
                            if (factionIt != factionEnd)
                                changed = true;
                        }
                        if (flags & 1)
                            flags &= ~1;
                        if (!changed)
                            break;
                        if (*factionIt) {
                            bool strictMatch = ((char*)g_pPlayer == (char*)player);  // src: GUESS (low) strict flag for the rank lookup
                            if (TESActorBaseData_GetFactionRank((TESActorBaseData*)((Struct_1403312e0_playerBase*)playerBase)->actorBaseData, (const TESFaction*)*factionIt, strictMatch) != 0xFF)
                                *outValue = 1.0;
                        }
                        factionIt += 2;
                    }
                }
            }
            ModuleTlsBlock* threadState = (ModuleTlsBlock*)*(char**)((char*)__readgsqword(0x58) + (unsigned long long)g_tls_index * 8);  // src: GUESS (medium) thread-local state
            if (threadState->systemOutput)
                ConsoleLog_PrintLine(g_pConsoleLog, "SameFaction >> %0.2f", score);
        }
    }
    return 1;
}
