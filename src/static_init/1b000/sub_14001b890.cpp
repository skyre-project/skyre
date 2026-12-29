// name: Setting_bPreventHavokAddAll_HAVOK_Init  // src: EXE (the SettingT<INISettingCollection> at 14207bc78 is the setting "bPreventHavokAddAll:HAVOK")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207bc78[];
extern "C" void Setting_bPreventHavokAddAll_HAVOK_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_14001b890() throw(...) {
    AddSetting<IniSettings>(bPreventHavokAddAll_HAVOK_Setting);
    crt_atexit(Setting_bPreventHavokAddAll_HAVOK_AtExit);
}
