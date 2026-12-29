// name: Setting_fRThumbDeadzone_Controls_Init  // src: EXE (the SettingT<INISettingCollection> at 1420ccd98 is the setting "fRThumbDeadzone:Controls")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ccd98[];
extern "C" void dtor_1417b1440();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400e44d0() throw(...) {
    AddSetting<IniSettings>(fRThumbDeadzone_Controls_Setting);
    atexit(dtor_1417b1440);
}
