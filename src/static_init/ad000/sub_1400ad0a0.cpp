// name: Setting_fVATSLightDistance_VATS_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b9560 is the setting "fVATSLightDistance:VATS")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b9560[];
extern "C" void dtor_1417a0e20();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400ad0a0() throw(...) {
    AddSetting<IniSettings>(fVATSLightDistance_VATS_Setting);
    crt_atexit(dtor_1417a0e20);
}
