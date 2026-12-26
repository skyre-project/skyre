// name: Setting_sSelectItemToRepair_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac870 is the setting "sSelectItemToRepair")
#include "types/SettingInit.h"
extern "C" char DAT_1420ac870[];

extern "C" void sub_141787120() {
    DestroySetting<GameSettings>(DAT_1420ac870);
}
