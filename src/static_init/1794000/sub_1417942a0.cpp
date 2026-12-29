// name: Setting_sSaveGameSafeMarkerID_SaveGame_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5570 is the setting "sSaveGameSafeMarkerID:SaveGame")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b5570[];

extern "C" void sub_1417942a0() {
    DestroySetting<IniSettings>(sSaveGameSafeMarkerID_SaveGame_Setting);
}
