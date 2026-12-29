// name: Setting_fDDOFFocusDuration_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b73f0 is the setting "fDDOFFocusDuration:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b73f0[];
extern "C" void dtor_14179bda0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400a50b0() throw(...) {
    AddSetting<IniSettings>(fDDOFFocusDuration_Display_Setting);
    atexit(dtor_14179bda0);
}
