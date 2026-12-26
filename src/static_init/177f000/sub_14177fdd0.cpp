// name: Setting_sHUDDamage_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aeec8 is the setting "sHUDDamage")
#include "types/SettingInit.h"
extern "C" char Setting_sHUDDamage[];

extern "C" void sub_14177fdd0() {
    DestroySetting<GameSettings>(Setting_sHUDDamage);
}
