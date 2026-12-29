// name: Setting_iArmorDamageBootsChance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5c88 is the setting "iArmorDamageBootsChance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5c88[];

extern "C" void sub_14176cb40() {
    DestroySetting<GameSettings>(iArmorDamageBootsChance_Setting);
}
