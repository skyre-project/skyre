// name: Setting_sEbony_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420afb28 is the setting "sEbony")
#include "types/SettingInit.h"
extern "C" char DAT_1420afb28[];

extern "C" void sub_14177e9d0() {
    DestroySetting<GameSettings>(DAT_1420afb28);
}
