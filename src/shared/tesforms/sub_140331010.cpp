// name: SameFaction_Condition  // src: EXE (script command table entry 14207f7b0 "SameFaction": its condition function)
// SameFaction(a1, a2, _, out*): faction-match scan over two actor tables; sets *out=1.0 on match, debug-logs under TLS flag.
#include "types/TESBoundObject.h"
#include "types/Actor.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names
struct TESActorBaseData;
struct TESFaction;

namespace {
// Struct_140331010_factionsB: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140331010_factionsB {
    unsigned char _pad_0[0x30];
    unsigned char actorBaseData[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140331010_factionsB) == 0x38, "Struct_140331010_factionsB layout");
}

namespace {
// Struct_140331010_factionsA: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140331010_factionsA {
    unsigned char _pad_0[0x70];
    void* factions;  // 70  src: GUESS (medium)
    unsigned char _pad_78[0x8];
    unsigned int count;  // 80  src: GUESS (low)
    unsigned char _pad_84[0x4];
};
static_assert(sizeof(Struct_140331010_factionsA) == 0x88, "Struct_140331010_factionsA layout");
}

extern "C" unsigned char TESActorBaseData_GetFactionRank(TESActorBaseData* self, const TESFaction* target, bool strict);  // 1401dd650
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" long long DAT_143230778;
extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_1431dfb70;
extern "C" double DAT_141b5be38;

extern "C" char sub_140331010(TESObjectREFR* self /* src: GUESS (medium) */, Actor* other /* src: GUESS (medium) */, long long reserved /* src: GUESS (low) */, double* out /* src: GUESS (high) */) {
    unsigned int flags = 0;  // src: GUESS (low) scan state bits
    *(unsigned long long*)out = 0;
    if (self) {
        // Only forms of type 0x3e (actor) carry a faction table.
        TESObjectREFR* actorA = (TESObjectREFR*)((self->formType == 0x3e) ? ((char*)self) : 0);  // src: GUESS (medium)
        if (actorA && other) {
            double outValue = 0.0;  // src: GUESS (medium) value read back from *out
            Struct_140331010_factionsA* factionsA = (Struct_140331010_factionsA*)actorA->data.objectReference;  // src: GUESS (medium)
            if (factionsA) {
                TESBoundObject* factionsB = other->data.objectReference;  // src: GUESS (medium)
                if (factionsB) {
                    unsigned long long* cursor = (factionsA->count) ? (unsigned long long*)factionsA->factions : 0;  // src: GUESS (medium)
                    for (;;) {
                        outValue = *out;
                        bool hasMore = false;  // src: GUESS (medium)
                        if (*out != 1.0) {
                            unsigned int count = factionsA->count;  // src: GUESS (medium)
                            flags |= 1u;
                            unsigned long long endPtr = count ? ((unsigned long long)factionsA->factions + 0x10ull * count) : 0ull;  // src: GUESS (medium)
                            if (cursor != (unsigned long long*)endPtr)
                                hasMore = true;
                        }
                        if (flags & 1)
                            flags &= ~1u;
                        if (!hasMore)
                            break;
                        if (*cursor) {
                            // A match sets the output to 1.0.
                            if (TESActorBaseData_GetFactionRank((TESActorBaseData*)((Struct_140331010_factionsB*)factionsB)->actorBaseData, (const TESFaction*)*cursor, (long long)other == g_pPlayer) != 0xFF)
                                *(unsigned long long*)out = 0x3ff0000000000000ull;
                        }
                        cursor += 2;
                    }
                }
            }
            // Debug log only when the TLS-based verbose flag is set.
            if (*((char*)((char**)__readgsqword(0x58))[g_tls_index] + 0x600))
                ConsoleLog_PrintLine(g_pConsoleLog, "SameFaction >> %0.2f", outValue);
        }
    }
    return 1;
}
