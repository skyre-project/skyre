// name: Setting_sMenuDisplayAutosaveName_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac318 is the setting "sMenuDisplayAutosaveName")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ac318[];

extern "C" void sub_141781ae0() {
    DestroySetting<GameSettings>(sMenuDisplayAutosaveName_Setting);
}
