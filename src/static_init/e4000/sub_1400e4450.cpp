// name: Setting_fRThumbDeadzoneMax_Controls_Init  // src: EXE (the SettingT<INISettingCollection> at 1420ccde0 is the setting "fRThumbDeadzoneMax:Controls")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ccde0[];
extern "C" void dtor_1417b13f0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400e4450() throw(...) {
    AddSetting<IniSettings>(fRThumbDeadzoneMax_Controls_Setting);
    crt_atexit(dtor_1417b13f0);
}
