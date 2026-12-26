// name: Setting_sPreviousSelection_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aff30 is the setting "sPreviousSelection")
#include "types/SettingInit.h"
extern "C" char DAT_1420aff30[];

extern "C" void sub_141784420() {
    DestroySetting<GameSettings>(DAT_1420aff30);
}
