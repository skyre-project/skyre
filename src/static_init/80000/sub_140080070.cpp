// name: Setting_bUseEyeEnvMapping_General_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b0710 is the setting "bUseEyeEnvMapping:General")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b0710[];
extern "C" void dtor_141789db0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140080070() throw(...) {
    AddSetting<IniSettings>(bUseEyeEnvMapping_General_Setting);
    crt_atexit(dtor_141789db0);
}
