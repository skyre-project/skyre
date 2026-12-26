// name: Setting_sFailureMessage_LANGUAGE_Init  // src: EXE (the SettingT<INISettingCollection> at 142077a00 is the setting "sFailureMessage:LANGUAGE")
#include "types/SettingInit.h"
extern "C" char g_vftable_142077a00[];
extern "C" void Setting_sFailureMessage_LANGUAGE_AtExit();
extern "C" int atexit(void (*)());

extern "C" void sub_14000c810() throw(...) {
    AddSetting<IniSettings>(g_vftable_142077a00);
    atexit(Setting_sFailureMessage_LANGUAGE_AtExit);
}
