// name: Setting_fLockResetSixaxisWiggleRoom_Controls_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bb0f8 is the setting "fLockResetSixaxisWiggleRoom:Controls")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bb0f8[];
extern "C" void dtor_1417a7990();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400ba250() throw(...) {
    AddSetting<IniSettings>(fLockResetSixaxisWiggleRoom_Controls_Setting);
    crt_atexit(dtor_1417a7990);
}
