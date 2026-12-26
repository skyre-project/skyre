// name: Setting_uiMemoryLevelIdleCritical_General_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b63e0 is the setting "uiMemoryLevelIdleCritical:General")
#include "types/SettingInit.h"
extern "C" char desc_1420b63e0[];
extern "C" void dtor_141797990();
extern "C" int atexit(void (*)());

extern "C" void sub_14009fff0() throw(...) {
    AddSetting<IniSettings>(desc_1420b63e0);
    atexit(dtor_141797990);
}
