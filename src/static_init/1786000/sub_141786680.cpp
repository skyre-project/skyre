// name: Setting_sResolution_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac798 is the setting "sResolution")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ac798[];

extern "C" void sub_141786680() {
    DestroySetting<GameSettings>(sResolution_Setting);
}
