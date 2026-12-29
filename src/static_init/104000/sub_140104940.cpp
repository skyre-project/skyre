// name: Setting_fIBLFHaloWidthPow_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d85b0 is the setting "fIBLFHaloWidthPow:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d85b0[];
extern "C" void dtor_1417c3f80();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140104940() throw(...) {
    AddSetting<IniSettings>(fIBLFHaloWidthPow_Display_Setting);
    atexit(dtor_1417c3f80);
}
