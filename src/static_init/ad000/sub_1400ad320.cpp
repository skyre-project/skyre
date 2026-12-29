// name: Setting_fVatsLightColorG_VATS_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b95a8 is the setting "fVatsLightColorG:VATS")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b95a8[];
extern "C" void dtor_1417a0fb0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400ad320() throw(...) {
    AddSetting<IniSettings>(fVatsLightColorG_VATS_Setting);
    crt_atexit(dtor_1417a0fb0);
}
