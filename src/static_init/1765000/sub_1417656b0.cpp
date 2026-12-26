// name: Setting_fCombatThreatDangerousObjectHealth_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4fe0 is the setting "fCombatThreatDangerousObjectHealth")
#include "types/SettingInit.h"
extern "C" char DAT_1420a4fe0[];

extern "C" void sub_1417656b0() {
    DestroySetting<GameSettings>(DAT_1420a4fe0);
}
