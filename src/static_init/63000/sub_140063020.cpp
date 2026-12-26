// name: Setting_iDeathDropWeaponChance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a8fe8 is the setting "iDeathDropWeaponChance")
#include "types/SettingInit.h"
extern "C" char Setting_iDeathDropWeaponChance[];
extern "C" void dtor_141775d80();
extern "C" int atexit(void (*)());

extern "C" void sub_140063020() throw(...) {
    AddSetting<GameSettings>(Setting_iDeathDropWeaponChance);
    atexit(dtor_141775d80);
}
