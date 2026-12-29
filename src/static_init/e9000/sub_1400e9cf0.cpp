// name: Setting_f1stPersonFarDepthRange_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d0370 is the setting "f1stPersonFarDepthRange:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d0370[];
extern "C" void dtor_1417b3070();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400e9cf0() throw(...) {
    AddSetting<IniSettings>(f1stPersonFarDepthRange_Display_Setting);
    crt_atexit(dtor_1417b3070);
}
