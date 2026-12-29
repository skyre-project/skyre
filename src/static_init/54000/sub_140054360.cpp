// name: Setting_fWeaponConditionSpread10_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a5b68 is the setting "fWeaponConditionSpread10")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5b68[];
extern "C" void dtor_14176c5a0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140054360() throw(...) {
    AddSetting<GameSettings>(fWeaponConditionSpread10_Setting);
    crt_atexit(dtor_14176c5a0);
}
