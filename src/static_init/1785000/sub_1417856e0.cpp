// name: Setting_sRSMMouthTypes_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420adef0 is the setting "sRSMMouthTypes")
#include "types/SettingInit.h"
extern "C" char Setting_sRSMMouthTypes[];

extern "C" void sub_1417856e0() {
    DestroySetting<GameSettings>(Setting_sRSMMouthTypes);
}
