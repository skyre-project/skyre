// name: Setting_fWeaponConditionJam10_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a5898 is the setting "fWeaponConditionJam10")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5898[];
extern "C" void dtor_14176bc40();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140053460() throw(...) {
    AddSetting<GameSettings>(fWeaponConditionJam10_Setting);
    crt_atexit(dtor_14176bc40);
}
