// name: Setting_iPersuasionAngleMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8370 is the setting "iPersuasionAngleMax")
#include "types/SettingInit.h"
extern "C" char DAT_1420a8370[];

extern "C" void sub_141776320() {
    DestroySetting<GameSettings>(DAT_1420a8370);
}
