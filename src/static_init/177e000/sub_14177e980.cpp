// name: Setting_sDwarven_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420afb10 is the setting "sDwarven")
#include "types/SettingInit.h"
extern "C" char DAT_1420afb10[];

extern "C" void sub_14177e980() {
    DestroySetting<GameSettings>(DAT_1420afb10);
}
