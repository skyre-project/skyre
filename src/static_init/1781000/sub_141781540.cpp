// name: Setting_sLoadingLOD_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae2f8 is the setting "sLoadingLOD")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ae2f8[];

extern "C" void sub_141781540() {
    DestroySetting<GameSettings>(sLoadingLOD_Setting);
}
