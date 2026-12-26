// name: Setting_bPreloadLinkedInteriors_General_Init  // src: EXE (the SettingT<INISettingCollection> at 14207bab0 is the setting "bPreloadLinkedInteriors:General")
#include "types/SettingInit.h"
extern "C" char DAT_14207bab0[];
extern "C" void Setting_bPreloadLinkedInteriors_General_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_14001aa00() throw(...) {
    AddSetting<IniSettings>(DAT_14207bab0);
    crt_atexit(Setting_bPreloadLinkedInteriors_General_AtExit);
}
