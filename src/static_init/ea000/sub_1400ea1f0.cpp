// name: Setting_fRatioIncreasePerSeconds_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d0460 is the setting "fRatioIncreasePerSeconds:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d0460[];
extern "C" void Setting_fRatioIncreasePerSeconds_Display_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400ea1f0() throw(...) {
    AddSetting<IniSettings>(fRatioIncreasePerSeconds_Display_Setting);
    crt_atexit(Setting_fRatioIncreasePerSeconds_Display_AtExit);
}
