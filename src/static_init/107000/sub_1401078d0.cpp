// name: Setting_fDynamicDOFFarBlur_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d8f90 is the setting "fDynamicDOFFarBlur:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d8f90[];
extern "C" void dtor_1417c5de0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1401078d0() throw(...) {
    AddSetting<IniSettings>(fDynamicDOFFarBlur_Display_Setting);
    atexit(dtor_1417c5de0);
}
