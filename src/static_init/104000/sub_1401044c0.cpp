// name: Setting_fIBLFAnamorphicsIntensity_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d8640 is the setting "fIBLFAnamorphicsIntensity:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d8640[];
extern "C" void dtor_1417c3cb0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1401044c0() throw(...) {
    AddSetting<IniSettings>(fIBLFAnamorphicsIntensity_Display_Setting);
    atexit(dtor_1417c3cb0);
}
