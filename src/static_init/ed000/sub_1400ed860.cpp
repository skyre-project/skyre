// name: Setting_bUseUnsupportedCast_HAVOK_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d2568 is the setting "bUseUnsupportedCast:HAVOK")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d2568[];
extern "C" void Setting_bUseUnsupportedCast_HAVOK_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400ed860() throw(...) {
    AddSetting<IniSettings>(bUseUnsupportedCast_HAVOK_Setting);
    crt_atexit(Setting_bUseUnsupportedCast_HAVOK_AtExit);
}
