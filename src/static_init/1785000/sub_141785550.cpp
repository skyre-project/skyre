// name: Setting_sRSMLaughLines_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af1c8 is the setting "sRSMLaughLines")
#include "types/SettingInit.h"
extern "C" char Setting_sRSMLaughLines[];

extern "C" void sub_141785550() {
    DestroySetting<GameSettings>(Setting_sRSMLaughLines);
}
