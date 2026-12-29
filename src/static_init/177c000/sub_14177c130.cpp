// name: Setting_sAlreadyPlacedMine_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad620 is the setting "sAlreadyPlacedMine")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ad620[];

extern "C" void sub_14177c130() {
    DestroySetting<GameSettings>(sAlreadyPlacedMine_Setting);
}
