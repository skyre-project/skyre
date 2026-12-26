// name: Setting_sNoItemsToRepair_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad470 is the setting "sNoItemsToRepair")
#include "types/SettingInit.h"
extern "C" char DAT_1420ad470[];

extern "C" void sub_1417829e0() {
    DestroySetting<GameSettings>(DAT_1420ad470);
}
