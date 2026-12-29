// name: Setting_bPreloadLinkedInteriors_General_Init  // src: EXE (the SettingT<INISettingCollection> at 14207bab0 is the setting "bPreloadLinkedInteriors:General")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207bab0[];
extern "C" void Setting_bPreloadLinkedInteriors_General_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_14001aa00() throw(...) {
    AddSetting<IniSettings>(bPreloadLinkedInteriors_General_Setting);
    crt_atexit(Setting_bPreloadLinkedInteriors_General_AtExit);
}
