// name: Setting_sExit_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420abe08 is the setting "sExit")
#include "types/SettingInit.h"
extern "C" char DAT_1420abe08[];

extern "C" void sub_14177f1f0() {
    DestroySetting<GameSettings>(DAT_1420abe08);
}
