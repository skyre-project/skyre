// name: Setting_fNear1stPersonDistance_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420cf9c0 is the setting "fNear1stPersonDistance:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420cf9c0[];
extern "C" void dtor_1417b27f0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400e8d50() throw(...) {
    AddSetting<IniSettings>(fNear1stPersonDistance_Display_Setting);
    atexit(dtor_1417b27f0);
}
