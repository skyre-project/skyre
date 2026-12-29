// name: Setting_bHavokDebug_HAVOK_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d2200 is the setting "bHavokDebug:HAVOK")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d2200[];
extern "C" void Setting_bHavokDebug_HAVOK_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400ecc80() throw(...) {
    AddSetting<IniSettings>(bHavokDebug_HAVOK_Setting);
    crt_atexit(Setting_bHavokDebug_HAVOK_AtExit);
}
