// name: Setting_bShowFloatingQuestMarkers_GamePlay_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420bc770 is the setting "bShowFloatingQuestMarkers:GamePlay")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bc770[];

extern "C" void sub_1417ad020() {
    DestroySetting<IniPrefSettings>(bShowFloatingQuestMarkers_GamePlay_Setting);
}
