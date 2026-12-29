// name: Setting_sAlteration_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad770 is the setting "sAlteration")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ad770[];

extern "C" void sub_14177c180() {
    DestroySetting<GameSettings>(sAlteration_Setting);
}
