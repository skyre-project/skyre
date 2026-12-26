// name: Setting_bUseBackgroundFileLoader_BackgroundLoad_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b5fc0 is the setting "bUseBackgroundFileLoader:BackgroundLoad")
#include "types/SettingInit.h"
extern "C" char DAT_1420b5fc0[];
extern "C" void Setting_bUseBackgroundFileLoader_BackgroundLoad_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_14009c2a0() throw(...) {
    AddSetting<IniSettings>(DAT_1420b5fc0);
    crt_atexit(Setting_bUseBackgroundFileLoader_BackgroundLoad_AtExit);
}
