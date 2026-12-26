// name: Setting_fShoutTime2_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab928 is the setting "fShoutTime2")
#include "types/SettingInit.h"
extern "C" char DAT_1420ab928[];

extern "C" void sub_141779b60() {
    DestroySetting<GameSettings>(DAT_1420ab928);
}
