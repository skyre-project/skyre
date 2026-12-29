// name: Setting_bPreloadLinkedInteriors_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14207bab0 is the setting "bPreloadLinkedInteriors:General")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207bab0[];

extern "C" void sub_141748c10() {
    DestroySetting<IniSettings>(bPreloadLinkedInteriors_General_Setting);
}
