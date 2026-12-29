// name: Setting_fVATSLightLevelMin_VATS_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b9518 is the setting "fVATSLightLevelMin:VATS")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b9518[];
extern "C" void dtor_1417a0f10();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400ad220() throw(...) {
    AddSetting<IniSettings>(fVATSLightLevelMin_VATS_Setting);
    crt_atexit(dtor_1417a0f10);
}
