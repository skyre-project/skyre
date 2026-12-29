// name: Setting_sDaySaturday_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a3d8 is the setting "sDaySaturday")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207a3d8[];

extern "C" void sub_141744010() {
    DestroySetting<GameSettings>(sDaySaturday_Setting);
}
