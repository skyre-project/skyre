// name: Setting_fSpecialLootMaxZoneLevelBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142078fd0 is the setting "fSpecialLootMaxZoneLevelBase")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142078fd0[];

extern "C" void sub_141740fb0() {
    DestroySetting<GameSettings>(fSpecialLootMaxZoneLevelBase_Setting);
}
