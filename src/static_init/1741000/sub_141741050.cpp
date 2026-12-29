// name: Setting_fSpecialLootMinPCLevelBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142078f40 is the setting "fSpecialLootMinPCLevelBase")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142078f40[];

extern "C" void sub_141741050() {
    DestroySetting<GameSettings>(fSpecialLootMinPCLevelBase_Setting);
}
