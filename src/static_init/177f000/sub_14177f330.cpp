// name: Setting_sFailSpendSoul_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af000 is the setting "sFailSpendSoul")
#include "types/SettingInit.h"
extern "C" char DAT_1420af000[];

extern "C" void sub_14177f330() {
    DestroySetting<GameSettings>(DAT_1420af000);
}
