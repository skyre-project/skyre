// name: Setting_sCameraPitch_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae370 is the setting "sCameraPitch")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ae370[];

extern "C" void sub_14177cb30() {
    DestroySetting<GameSettings>(sCameraPitch_Setting);
}
