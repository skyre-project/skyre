// name: Setting_fVATSLightElevation_VATS_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b9578 is the setting "fVATSLightElevation:VATS")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b9578[];
extern "C" void dtor_1417a0e70();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400ad120() throw(...) {
    AddSetting<IniSettings>(fVATSLightElevation_VATS_Setting);
    crt_atexit(dtor_1417a0e70);
}
