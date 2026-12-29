// name: Setting_sMagicEnhanceWeaponWeaponEnchanted_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af978 is the setting "sMagicEnhanceWeaponWeaponEnchanted")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420af978[];

extern "C" void sub_141781810() {
    DestroySetting<GameSettings>(sMagicEnhanceWeaponWeaponEnchanted_Setting);
}
