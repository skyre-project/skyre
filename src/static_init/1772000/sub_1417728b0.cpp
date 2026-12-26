// name: Setting_fPersuasionAccuracyMaxSelect_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9030 is the setting "fPersuasionAccuracyMaxSelect")
#include "types/SettingInit.h"
extern "C" char DAT_1420a9030[];

extern "C" void sub_1417728b0() {
    DestroySetting<GameSettings>(DAT_1420a9030);
}
