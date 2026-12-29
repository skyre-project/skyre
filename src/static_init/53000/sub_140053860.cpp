// name: Setting_fWeaponConditionJam8_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a5868 is the setting "fWeaponConditionJam8")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5868[];
extern "C" void dtor_14176bec0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140053860() throw(...) {
    AddSetting<GameSettings>(fWeaponConditionJam8_Setting);
    crt_atexit(dtor_14176bec0);
}
