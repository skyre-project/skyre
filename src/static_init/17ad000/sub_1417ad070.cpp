// name: Setting_bShowQuestMarkers_GamePlay_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420bc758 is the setting "bShowQuestMarkers:GamePlay")
#include "types/SettingInit.h"
extern "C" char DAT_1420bc758[];

extern "C" void sub_1417ad070() {
    DestroySetting<IniPrefSettings>(DAT_1420bc758);
}
