// name: Setting_fDefault1stPersonFOV_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420cf9f0 is the setting "fDefault1stPersonFOV:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420cf9f0[];
extern "C" void dtor_1417b2750();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400e8c50() throw(...) {
    AddSetting<IniSettings>(fDefault1stPersonFOV_Display_Setting);
    crt_atexit(dtor_1417b2750);
}
