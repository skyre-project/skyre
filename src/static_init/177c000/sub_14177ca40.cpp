// name: Setting_sBroken_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420add70 is the setting "sBroken")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420add70[];

extern "C" void sub_14177ca40() {
    DestroySetting<GameSettings>(sBroken_Setting);
}
