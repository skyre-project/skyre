// name: Setting_bEnablePlatform_Bethesda_net_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d4db8 is the setting "bEnablePlatform:Bethesda.net")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d4db8[];
extern "C" void Setting_bEnablePlatform_Bethesda_net_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400f5ee0() throw(...) {
    AddSetting<IniSettings>(bEnablePlatform_Bethesda_net_Setting);
    crt_atexit(Setting_bEnablePlatform_Bethesda_net_AtExit);
}
