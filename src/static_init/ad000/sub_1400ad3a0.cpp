// name: Setting_fVatsLightColorR_VATS_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b9590 is the setting "fVatsLightColorR:VATS")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b9590[];
extern "C" void dtor_1417a1000();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400ad3a0() throw(...) {
    AddSetting<IniSettings>(fVatsLightColorR_VATS_Setting);
    crt_atexit(dtor_1417a1000);
}
