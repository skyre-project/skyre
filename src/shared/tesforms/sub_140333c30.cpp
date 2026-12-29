// name: GetPCIsSex_Condition  // src: EXE (script command table entry 142081380 "GetPCIsSex": its condition function)
// sub_140333c30: GetIsSex query; writes 0.0 or 1.0 to *a4, logs it if the TLS debug flag is set, returns 1.
#include "types/TESNPC.h"
#include "types/PlayerCharacter.h"
#include "types/Actor.h"
#include <intrin.h>
#include <windows.h>
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names
struct TESNPC;

// Opaque_140333c30_unused: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140333c30_unused;

extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" int TESActorBase_GetSex(TESNPC* p);  // 1403afeb0
extern "C" PlayerCharacter* DAT_143230778;
extern "C" void* DAT_1431dfb70;
extern "C" unsigned int DAT_14369a278;

extern "C" char sub_140333c30(TESObjectREFR* self, int sex /* src: GUESS (medium) */, Opaque_140333c30_unused* unused /* src: GUESS (low) */, double* isSex /* src: GUESS (medium) */) {
    PlayerCharacter* player;  // src: GUESS (low)
    TESNPC* actorBase;  // src: GUESS (medium) [retyped actorBase -> TESNPC: GUESS (confidence: medium), read off the code]
    *((unsigned long long*)isSex) = 0;
    player = g_pPlayer;
    if (player) {
        actorBase = (TESNPC*)player->data.objectReference;
        // 0x2B = NPC_ form type; only NPC bases are compared by sex
        if (actorBase->formType == 0x2B && actorBase && TESActorBase_GetSex(actorBase) == sex)
            *((unsigned long long*)isSex) = 0x3FF0000000000000ULL;
    }
    // TLS debug flag gates the log line
    if (*(unsigned char*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x600))
        ConsoleLog_PrintLine(g_pConsoleLog, "GetIsSex >> %0.2f", *(double*)isSex);
    return 1;
}
