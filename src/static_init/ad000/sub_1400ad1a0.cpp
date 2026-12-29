// name: Setting_fVATSLightLevelMax_VATS_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b9530 is the setting "fVATSLightLevelMax:VATS")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b9530[];
extern "C" void dtor_1417a0ec0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400ad1a0() throw(...) {
    AddSetting<IniSettings>(fVATSLightLevelMax_VATS_Setting);
    crt_atexit(dtor_1417a0ec0);
}
