// name: Setting_fConstHDRAdaptTimerForMenu_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d7d60 is the setting "fConstHDRAdaptTimerForMenu:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d7d60[];
extern "C" void dtor_1417c3850();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140103de0() throw(...) {
    AddSetting<IniSettings>(fConstHDRAdaptTimerForMenu_Display_Setting);
    atexit(dtor_1417c3850);
}
