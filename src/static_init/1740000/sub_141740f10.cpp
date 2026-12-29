// name: Setting_fSpecialLootMaxPCLevelBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142078fa0 is the setting "fSpecialLootMaxPCLevelBase")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142078fa0[];

extern "C" void sub_141740f10() {
    DestroySetting<GameSettings>(fSpecialLootMaxPCLevelBase_Setting);
}
