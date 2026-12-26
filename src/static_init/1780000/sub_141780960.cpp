// name: Setting_sInvalidPickpocket_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420accc0 is the setting "sInvalidPickpocket")
#include "types/SettingInit.h"
extern "C" char DAT_1420accc0[];

extern "C" void sub_141780960() {
    DestroySetting<GameSettings>(DAT_1420accc0);
}
