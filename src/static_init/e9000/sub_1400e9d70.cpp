// name: Setting_f1stPersonFarDepthRangeControlDriven_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d0388 is the setting "f1stPersonFarDepthRangeControlDriven:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d0388[];
extern "C" void dtor_1417b30c0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400e9d70() throw(...) {
    AddSetting<IniSettings>(f1stPersonFarDepthRangeControlDriven_Display_Setting);
    atexit(dtor_1417b30c0);
}
