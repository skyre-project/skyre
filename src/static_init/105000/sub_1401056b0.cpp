// name: Setting_fNonSpecularSparklesIntensity_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d8908 is the setting "fNonSpecularSparklesIntensity:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d8908[];
extern "C" void dtor_1417c4890();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1401056b0() throw(...) {
    AddSetting<IniSettings>(fNonSpecularSparklesIntensity_Display_Setting);
    atexit(dtor_1417c4890);
}
