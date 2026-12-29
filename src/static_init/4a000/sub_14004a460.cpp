// name: Setting_fDamageToWeaponLauncherMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a7908 is the setting "fDamageToWeaponLauncherMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a7908[];
extern "C" void dtor_141766240();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004a460() throw(...) {
    AddSetting<GameSettings>(fDamageToWeaponLauncherMult_Setting);
    crt_atexit(dtor_141766240);
}
