// name: Setting_sPoisonNoWeaponMessage_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ac1c8 is the setting "sPoisonNoWeaponMessage")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ac1c8[];
extern "C" void dtor_141784100();
extern "C" int atexit(void (*)());

extern "C" void sub_140077b40() throw(...) {
    AddSetting<GameSettings>(sPoisonNoWeaponMessage_Setting);
    atexit(dtor_141784100);
}
