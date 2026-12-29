// name: Setting_sArmor_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420afea0 is the setting "sArmor")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420afea0[];

extern "C" void sub_14177c400() {
    DestroySetting<GameSettings>(sArmor_Setting);
}
