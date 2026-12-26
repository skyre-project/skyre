// name: Setting_fSpecialLootMaxPCLevelBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142078fa0 is the setting "fSpecialLootMaxPCLevelBase")
#include "types/SettingInit.h"
extern "C" char DAT_142078fa0[];

extern "C" void sub_141740f10() {
    DestroySetting<GameSettings>(DAT_142078fa0);
}
