// name: Setting_sWeaponSmithing_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420afd80 is the setting "sWeaponSmithing")
#include "types/SettingInit.h"
extern "C" char desc_1420afd80[];
extern "C" void dtor_141788ca0();
extern "C" int atexit(void (*)());

extern "C" void sub_14007e520() throw(...) {
    AddSetting<GameSettings>(desc_1420afd80);
    atexit(dtor_141788ca0);
}
