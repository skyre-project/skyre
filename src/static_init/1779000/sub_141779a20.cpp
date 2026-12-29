// name: Setting_fShockSegmentLength_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab688 is the setting "fShockSegmentLength")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ab688[];

extern "C" void sub_141779a20() {
    DestroySetting<GameSettings>(fShockSegmentLength_Setting);
}
