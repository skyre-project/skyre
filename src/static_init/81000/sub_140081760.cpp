// name: Setting_sActionPointsSwitchWeapon_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b0c20 is the setting "sActionPointsSwitchWeapon")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b0c20[];
extern "C" void dtor_14178acc0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140081760() throw(...) {
    AddSetting<GameSettings>(sActionPointsSwitchWeapon_Setting);
    crt_atexit(dtor_14178acc0);
}
