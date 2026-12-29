// name: Setting_bPreventHavokAddClutter_HAVOK_Init  // src: EXE (the SettingT<INISettingCollection> at 14207bc60 is the setting "bPreventHavokAddClutter:HAVOK")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207bc60[];
extern "C" void Setting_bPreventHavokAddClutter_HAVOK_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_14001b900() throw(...) {
    AddSetting<IniSettings>(bPreventHavokAddClutter_HAVOK_Setting);
    crt_atexit(Setting_bPreventHavokAddClutter_HAVOK_AtExit);
}
