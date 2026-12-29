// name: Setting_fVatsLightColorB_VATS_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b95c0 is the setting "fVatsLightColorB:VATS")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b95c0[];
extern "C" void dtor_1417a0f60();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400ad2a0() throw(...) {
    AddSetting<IniSettings>(fVatsLightColorB_VATS_Setting);
    crt_atexit(dtor_1417a0f60);
}
