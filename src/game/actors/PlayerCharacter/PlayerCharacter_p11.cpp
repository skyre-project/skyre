// PlayerCharacter: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/PlayerCharacter.h
// Part 11: methods whose helper headers / declarations cannot share a translation unit with PlayerCharacter.cpp.
#include "types/ControlMap.h"
#include "types/BGSSaveLoadGame.h"
#include "types/PlayerCharacter.h"
#include "field_vcall_array_lock_bit_helpers.h"
#include "global_names.h"  // global names
struct BGSSaveLoadGame;
struct ControlMap;
extern "C" BGSSaveLoadGame* DAT_143223e18;
extern "C" ControlMap* DAT_1431a5690;
extern "C" float DAT_1420aa3a0;
extern "C" float DAT_1420aa3b8;
extern "C" float DAT_1420aa3d0;
extern "C" bool TutorialMenu_ShowTutorialOrQueue(int, float, float, int);  // 14076ae90

// sub_14075c140  name: PlayerCharacter::HandleAttributeDamaged  // src: FO4_PDB (order: between 14075c0a0 and 14075c250; position, same number of functions between, no other candidate close, 2 direct neighbours paired; FO4 size 212, here 253)
// sub_14075c140 -- (self, kind, amount): when the game-mode flag (DAT_143223e18+0x340 bit1) is clear and the UI flag
// (DAT_1431a5690+0x120 bit8) is set, for kind 0x18/0x19/0x1a that is not yet latched in self->+0xbec (bits 3/4/5),
// call sub_14076ae90(kind, amount, tuning-float, 0xfd/0xfe/0xff) and store its result into that bit.
void PlayerCharacter::HandleAttributeDamaged(int kind /* src: GUESS (high) */, float amount /* src: GUESS (high) */) {
    SKD_FN(14075c140);
    if (!Bit_(((BGSSaveLoadGame*)pSaveLoadGame)->globalFlags, 1) && Bit_(*(unsigned*)&((ControlMap*)ControlMap_pInstance)->enabledControls, 8)) {
        switch (kind) {
        case 0x18:
            if (((unsigned char)this->playerFlags.goToJailQueued & 8) == 0) {
                char latched = TutorialMenu_ShowTutorialOrQueue(0x18, amount, fLowHealthTutorialPercentage, 0xfd);  // src: GUESS (medium)
                *(unsigned char*)&this->playerFlags.goToJailQueued &= 0xf7;
                *(unsigned char*)&this->playerFlags.goToJailQueued |= (unsigned char)(latched << 3);
            }
            break;
        case 0x19:
            if (((unsigned char)this->playerFlags.goToJailQueued & 0x10) == 0) {
                char latched = TutorialMenu_ShowTutorialOrQueue(0x19, amount, fLowMagickaTutorialPercentage, 0xfe);  // src: GUESS (medium)
                *(unsigned char*)&this->playerFlags.goToJailQueued &= 0xef;
                *(unsigned char*)&this->playerFlags.goToJailQueued |= (unsigned char)(latched << 4);
            }
            break;
        case 0x1a:
            if (((unsigned char)this->playerFlags.goToJailQueued & 0x20) == 0) {
                char latched = TutorialMenu_ShowTutorialOrQueue(0x1a, amount, fLowStaminaTutorialPercentage, 0xff);  // src: GUESS (medium)
                *(unsigned char*)&this->playerFlags.goToJailQueued &= 0xdf;
                *(unsigned char*)&this->playerFlags.goToJailQueued |= (unsigned char)(latched << 5);
            }
            break;
        }
    }
}
