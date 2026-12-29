// name: Setting_bShowQuestMarkers_GamePlay_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420bc758 is the setting "bShowQuestMarkers:GamePlay")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bc758[];

extern "C" void sub_1417ad070() {
    DestroySetting<IniPrefSettings>(bShowQuestMarkers_GamePlay_Setting);
}
