// name: Setting_uiReferencesArrayDefaultSize_General_Init  // src: EXE (the SettingT<INISettingCollection> at 14207bac8 is the setting "uiReferencesArrayDefaultSize:General")
#include "types/SettingInit.h"
extern "C" char DAT_14207bac8[];
extern "C" void Setting_uiReferencesArrayDefaultSize_General_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_14001b6a0() throw(...) {
    AddSetting<IniSettings>(DAT_14207bac8);
    crt_atexit(Setting_uiReferencesArrayDefaultSize_General_AtExit);
}
