// name: Setting_sMenuDisplayNewSave_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac2e8 is the setting "sMenuDisplayNewSave")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ac2e8[];

extern "C" void sub_141781bd0() {
    DestroySetting<GameSettings>(sMenuDisplayNewSave_Setting);
}
