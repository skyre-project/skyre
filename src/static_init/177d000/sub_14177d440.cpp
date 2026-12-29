// name: Setting_sClearSelections_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b00f8 is the setting "sClearSelections")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b00f8[];

extern "C" void sub_14177d440() {
    DestroySetting<GameSettings>(sClearSelections_Setting);
}
