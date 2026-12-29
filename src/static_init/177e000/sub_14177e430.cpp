// name: Setting_sDifficulty_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac720 is the setting "sDifficulty")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ac720[];

extern "C" void sub_14177e430() {
    DestroySetting<GameSettings>(sDifficulty_Setting);
}
