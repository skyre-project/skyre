// name: Setting_fWeaponConditionSpread8_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a5b38 is the setting "fWeaponConditionSpread8")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5b38[];
extern "C" void dtor_14176c820();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140054760() throw(...) {
    AddSetting<GameSettings>(fWeaponConditionSpread8_Setting);
    crt_atexit(dtor_14176c820);
}
