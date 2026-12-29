// name: Setting_sTextureSize_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac7e0 is the setting "sTextureSize")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ac7e0[];

extern "C" void sub_141788430() {
    DestroySetting<GameSettings>(sTextureSize_Setting);
}
