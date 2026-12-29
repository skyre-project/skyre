// name: Setting_fWeaponConditionReloadJam7_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a5a30 is the setting "fWeaponConditionReloadJam7")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5a30[];
extern "C" void dtor_14176c4b0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400541e0() throw(...) {
    AddSetting<GameSettings>(fWeaponConditionReloadJam7_Setting);
    crt_atexit(dtor_14176c4b0);
}
