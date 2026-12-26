// name: Setting_iClassAgent_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9870 is the setting "iClassAgent")
#include "types/SettingInit.h"
extern "C" char DAT_1420a9870[];

extern "C" void sub_141775330() {
    DestroySetting<GameSettings>(DAT_1420a9870);
}
