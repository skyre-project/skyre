// name: Setting_sActionPointsToggleWeaponDrawn_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b0c38 is the setting "sActionPointsToggleWeaponDrawn")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b0c38[];
extern "C" void dtor_14178ad10();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400817d0() throw(...) {
    AddSetting<GameSettings>(sActionPointsToggleWeaponDrawn_Setting);
    crt_atexit(dtor_14178ad10);
}
