// name: Setting_sMagicEnhanceWeaponWeaponEnchanted_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420af978 is the setting "sMagicEnhanceWeaponWeaponEnchanted")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420af978[];
extern "C" void dtor_141781810();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400741f0() throw(...) {
    AddSetting<GameSettings>(sMagicEnhanceWeaponWeaponEnchanted_Setting);
    crt_atexit(dtor_141781810);
}
