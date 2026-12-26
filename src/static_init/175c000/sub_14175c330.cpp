// name: Setting_fCombatFlankingStalkTimeMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2348 is the setting "fCombatFlankingStalkTimeMin")
#include "types/SettingInit.h"
extern "C" char DAT_1420a2348[];

extern "C" void sub_14175c330() {
    DestroySetting<GameSettings>(DAT_1420a2348);
}
