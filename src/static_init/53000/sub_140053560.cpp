// name: Setting_fWeaponConditionJam2_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a57d8 is the setting "fWeaponConditionJam2")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a57d8[];
extern "C" void dtor_14176bce0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140053560() throw(...) {
    AddSetting<GameSettings>(fWeaponConditionJam2_Setting);
    crt_atexit(dtor_14176bce0);
}
