// name: Setting_fWarmStartMaxTime_HAVOK_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d1790 is the setting "fWarmStartMaxTime:HAVOK")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d1790[];
extern "C" void dtor_1417b3730();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400ea790() throw(...) {
    AddSetting<IniSettings>(fWarmStartMaxTime_HAVOK_Setting);
    crt_atexit(dtor_1417b3730);
}
