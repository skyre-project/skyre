// name: Setting_fWeaponConditionCriticalChanceMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a7830 is the setting "fWeaponConditionCriticalChanceMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a7830[];
extern "C" void dtor_14176bbf0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400533e0() throw(...) {
    AddSetting<GameSettings>(fWeaponConditionCriticalChanceMult_Setting);
    crt_atexit(dtor_14176bbf0);
}
