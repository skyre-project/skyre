// name: Setting_iVSyncPresentInterval_Display_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d03a0 is the setting "iVSyncPresentInterval:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420d03a0[];
extern "C" void Setting_iVSyncPresentInterval_Display_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400ea450() throw(...) {
    AddSetting<IniPrefSettings>(DAT_1420d03a0);
    crt_atexit(Setting_iVSyncPresentInterval_Display_AtExit);
}
