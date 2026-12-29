// name: Setting_fLThumbDeadzone_Controls_Init  // src: EXE (the SettingT<INISettingCollection> at 1420ccd80 is the setting "fLThumbDeadzone:Controls")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ccd80[];
extern "C" void dtor_1417b13a0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400e43d0() throw(...) {
    AddSetting<IniSettings>(fLThumbDeadzone_Controls_Setting);
    crt_atexit(dtor_1417b13a0);
}
