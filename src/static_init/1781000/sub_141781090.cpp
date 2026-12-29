// name: Setting_sLeather_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420afba0 is the setting "sLeather")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420afba0[];

extern "C" void sub_141781090() {
    DestroySetting<GameSettings>(sLeather_Setting);
}
