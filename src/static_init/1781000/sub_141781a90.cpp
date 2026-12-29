// name: Setting_sMedium_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420abd90 is the setting "sMedium")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420abd90[];

extern "C" void sub_141781a90() {
    DestroySetting<GameSettings>(sMedium_Setting);
}
