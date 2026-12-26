// name: Setting_sLackRequiredToCreate_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420afab0 is the setting "sLackRequiredToCreate")
#include "types/SettingInit.h"
extern "C" char DAT_1420afab0[];

extern "C" void sub_141780f00() {
    DestroySetting<GameSettings>(DAT_1420afab0);
}
