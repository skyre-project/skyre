// name: Setting_sMenuDisplayUnknownLocationString_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac348 is the setting "sMenuDisplayUnknownLocationString")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ac348[];

extern "C" void sub_141781db0() {
    DestroySetting<GameSettings>(sMenuDisplayUnknownLocationString_Setting);
}
