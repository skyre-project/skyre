// name: Setting_bRequireSixaxisLockpickingEngageLeft_Controls_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bb0c8 is the setting "bRequireSixaxisLockpickingEngageLeft:Controls")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bb0c8[];
extern "C" void dtor_1417a76a0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400b9ee0() throw(...) {
    AddSetting<IniSettings>(bRequireSixaxisLockpickingEngageLeft_Controls_Setting);
    crt_atexit(dtor_1417a76a0);
}
