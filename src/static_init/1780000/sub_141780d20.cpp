// name: Setting_sKinectCantInit_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420afa38 is the setting "sKinectCantInit")
#include "types/SettingInit.h"
extern "C" char DAT_1420afa38[];

extern "C" void sub_141780d20() {
    DestroySetting<GameSettings>(DAT_1420afa38);
}
