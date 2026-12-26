// name: Setting_sBroken_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420add70 is the setting "sBroken")
#include "types/SettingInit.h"
extern "C" char DAT_1420add70[];

extern "C" void sub_14177ca40() {
    DestroySetting<GameSettings>(DAT_1420add70);
}
