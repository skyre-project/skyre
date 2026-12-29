// name: Setting_fZKeyHeavyWeight_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa158 is the setting "fZKeyHeavyWeight")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aa158[];

extern "C" void sub_141774e80() {
    DestroySetting<GameSettings>(fZKeyHeavyWeight_Setting);
}
