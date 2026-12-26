// name: Setting_sKeyLocked_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ace58 is the setting "sKeyLocked")
#include "types/SettingInit.h"
extern "C" char DAT_1420ace58[];

extern "C" void sub_141780c30() {
    DestroySetting<GameSettings>(DAT_1420ace58);
}
