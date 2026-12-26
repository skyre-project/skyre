// name: Setting_sContainerStealChance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aec28 is the setting "sContainerStealChance")
#include "types/SettingInit.h"
extern "C" char DAT_1420aec28[];

extern "C" void sub_14177db20() {
    DestroySetting<GameSettings>(DAT_1420aec28);
}
