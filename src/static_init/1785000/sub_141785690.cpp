// name: Setting_sRSMMouthHeight_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae0b8 is the setting "sRSMMouthHeight")
#include "types/SettingInit.h"
extern "C" char Setting_sRSMMouthHeight[];

extern "C" void sub_141785690() {
    DestroySetting<GameSettings>(Setting_sRSMMouthHeight);
}
