// name: Setting_bForceCreateTarget_Display_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d73d8 is the setting "bForceCreateTarget:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420d73d8[];
extern "C" void Setting_bForceCreateTarget_Display_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140103890() throw(...) {
    AddSetting<IniPrefSettings>(DAT_1420d73d8);
    crt_atexit(Setting_bForceCreateTarget_Display_AtExit);
}
