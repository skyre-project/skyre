// name: Setting_sHeavyArmorNoJump_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af588 is the setting "sHeavyArmorNoJump")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420af588[];

extern "C" void sub_1417804b0() {
    DestroySetting<GameSettings>(sHeavyArmorNoJump_Setting);
}
