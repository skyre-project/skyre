// name: Setting_sAreaText_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac918 is the setting "sAreaText")
#include "types/SettingInit.h"
extern "C" char DAT_1420ac918[];

extern "C" void sub_14177c3b0() {
    DestroySetting<GameSettings>(DAT_1420ac918);
}
