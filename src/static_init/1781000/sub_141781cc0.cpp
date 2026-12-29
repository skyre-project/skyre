// name: Setting_sMenuDisplayQuicksaveName_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac300 is the setting "sMenuDisplayQuicksaveName")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ac300[];

extern "C" void sub_141781cc0() {
    DestroySetting<GameSettings>(sMenuDisplayQuicksaveName_Setting);
}
