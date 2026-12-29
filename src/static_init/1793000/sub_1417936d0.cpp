// name: Setting_bUseSaveGameHistory_SaveGame_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5408 is the setting "bUseSaveGameHistory:SaveGame")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b5408[];

extern "C" void sub_1417936d0() {
    DestroySetting<IniSettings>(bUseSaveGameHistory_SaveGame_Setting);
}
