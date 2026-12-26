// name: Setting_iPersuasionBribeRefuse_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a90c0 is the setting "iPersuasionBribeRefuse")
#include "types/SettingInit.h"
extern "C" char DAT_1420a90c0[];

extern "C" void sub_141776460() {
    DestroySetting<GameSettings>(DAT_1420a90c0);
}
