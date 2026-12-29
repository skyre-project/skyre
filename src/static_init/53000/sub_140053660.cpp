// name: Setting_fWeaponConditionJam4_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a5808 is the setting "fWeaponConditionJam4")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5808[];
extern "C" void dtor_14176bd80();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140053660() throw(...) {
    AddSetting<GameSettings>(fWeaponConditionJam4_Setting);
    crt_atexit(dtor_14176bd80);
}
