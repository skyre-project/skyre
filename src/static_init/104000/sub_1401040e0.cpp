// name: Setting_fGlobalEyeAdaptStrengthScale_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d7d90 is the setting "fGlobalEyeAdaptStrengthScale:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d7d90[];
extern "C" void dtor_1417c3a30();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1401040e0() throw(...) {
    AddSetting<IniSettings>(fGlobalEyeAdaptStrengthScale_Display_Setting);
    atexit(dtor_1417c3a30);
}
