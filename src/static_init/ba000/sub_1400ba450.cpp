// name: Setting_fLockTurnSixaxisMinThreshhold_Controls_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bb0e0 is the setting "fLockTurnSixaxisMinThreshhold:Controls")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bb0e0[];
extern "C" void dtor_1417a7ad0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400ba450() throw(...) {
    AddSetting<IniSettings>(fLockTurnSixaxisMinThreshhold_Controls_Setting);
    crt_atexit(dtor_1417a7ad0);
}
