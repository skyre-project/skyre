// name: Setting_fWeaponConditionJam6_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a5838 is the setting "fWeaponConditionJam6")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5838[];
extern "C" void dtor_14176be20();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140053760() throw(...) {
    AddSetting<GameSettings>(fWeaponConditionJam6_Setting);
    crt_atexit(dtor_14176be20);
}
