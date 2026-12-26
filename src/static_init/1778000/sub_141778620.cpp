// name: Setting_fMagicPostDrawCastDelay_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab9a0 is the setting "fMagicPostDrawCastDelay")
#include "types/SettingInit.h"
extern "C" char DAT_1420ab9a0[];

extern "C" void sub_141778620() {
    DestroySetting<GameSettings>(DAT_1420ab9a0);
}
