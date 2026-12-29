// name: Setting_fShadowSparkleIntensity_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d8980 is the setting "fShadowSparkleIntensity:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d8980[];
extern "C" void dtor_1417c4a70();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1401059b0() throw(...) {
    AddSetting<IniSettings>(fShadowSparkleIntensity_Display_Setting);
    atexit(dtor_1417c4a70);
}
