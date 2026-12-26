// name: Setting_fMagicTelekinesisDamageMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab388 is the setting "fMagicTelekinesisDamageMult")
#include "types/SettingInit.h"
extern "C" char DAT_1420ab388[];

extern "C" void sub_141778b20() {
    DestroySetting<GameSettings>(DAT_1420ab388);
}
