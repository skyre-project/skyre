// name: UpdateLevel_Execute  // src: EXE (script command table entry 14208c7d0 "UpdateLevel": its execute function)
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/PlayerCharacter__PlayerSkills.h"
#include "types/PlayerCharacter.h"
#include <intrin.h>
#include "global_names.h"  // global names
// Loops over player object until sub_14078e250 clears, then logs level advance (v0 -> v2) when TLS flag +0x600 is set.
extern "C" PlayerCharacter* DAT_143230778;
extern "C" char* DAT_1431dfb70;
extern "C" char DAT_14183e628[];
extern "C" unsigned int DAT_14369a278;

extern "C" unsigned short Actor_GetLevel(char* actor /* src: GUESS (medium) */);  // 1406797a0: Actor::GetLevel
extern "C" bool CharacterProgression_IsReadyToLevelUp(void* entry /* src: GUESS (low) */);  // 14078e250
extern "C" void CharacterProgression_BeginLevelUp(PlayerCharacter__PlayerSkills* entry /* src: GUESS (low) */);  // 14078e270
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0

extern "C" char sub_14035d240() {
    unsigned short levelBefore = Actor_GetLevel((char*)g_pPlayer);  // src: GUESS (medium)
    PlayerCharacter__PlayerSkills* entry = (PlayerCharacter__PlayerSkills*)(*(char**)&g_pPlayer->skills);  // src: GUESS (low)
    while (CharacterProgression_IsReadyToLevelUp(entry)) {
        CharacterProgression_BeginLevelUp(entry);
        entry->AdvanceLevel(0);
    }
    unsigned short levelAfter = Actor_GetLevel((char*)g_pPlayer);  // src: GUESS (medium)
    if (levelAfter > levelBefore) {
        // TLS block; flag at +0x600 gates the level-advance log
        ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)*((char**)__readgsqword(0x58) + g_tls_index);  // src: GUESS (medium)
        if (tlsBlock->systemOutput) {
            ConsoleLog_PrintLine(g_pConsoleLog, str_PlayerLevelAdvancedFromDToD, (unsigned int)levelBefore, (unsigned int)levelAfter);
        }
    }
    return 1;
}
