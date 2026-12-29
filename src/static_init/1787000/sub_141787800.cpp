// name: Setting_sSneakAttack_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af6d8 is the setting "sSneakAttack")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420af6d8[];

extern "C" void sub_141787800() {
    DestroySetting<GameSettings>(sSneakAttack_Setting);
}
