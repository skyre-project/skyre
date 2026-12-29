// name: Setting_sMenuDisplayNoSaves_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac2d0 is the setting "sMenuDisplayNoSaves")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ac2d0[];

extern "C" void sub_141781c20() {
    DestroySetting<GameSettings>(sMenuDisplayNoSaves_Setting);
}
