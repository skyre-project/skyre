// name: Setting_bAimSights_Combat_Init  // src: EXE (the SettingT<INISettingCollection> at 14207b308 is the setting "bAimSights:Combat")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207b308[];
extern "C" void Setting_bAimSights_Combat_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140018630() throw(...) {
    AddSetting<IniSettings>(bAimSights_Combat_Setting);
    crt_atexit(Setting_bAimSights_Combat_AtExit);
}
