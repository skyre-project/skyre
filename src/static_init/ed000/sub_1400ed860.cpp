// name: Setting_bUseUnsupportedCast_HAVOK_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d2568 is the setting "bUseUnsupportedCast:HAVOK")
#include "types/SettingInit.h"
extern "C" char DAT_1420d2568[];
extern "C" void Setting_bUseUnsupportedCast_HAVOK_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400ed860() throw(...) {
    AddSetting<IniSettings>(DAT_1420d2568);
    crt_atexit(Setting_bUseUnsupportedCast_HAVOK_AtExit);
}
