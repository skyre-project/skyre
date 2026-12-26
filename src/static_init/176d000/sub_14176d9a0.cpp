// name: Setting_sBloodSplatterColor01OPTFilename_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6df8 is the setting "sBloodSplatterColor01OPTFilename")
#include "types/SettingInit.h"
extern "C" char DAT_1420a6df8[];

extern "C" void sub_14176d9a0() {
    DestroySetting<GameSettings>(DAT_1420a6df8);
}
