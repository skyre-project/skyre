// name: Setting_fShockBranchSegmentLength_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab748 is the setting "fShockBranchSegmentLength")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ab748[];

extern "C" void sub_141779700() {
    DestroySetting<GameSettings>(fShockBranchSegmentLength_Setting);
}
