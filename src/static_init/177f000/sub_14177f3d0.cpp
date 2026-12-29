// name: Setting_sFalmer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420afb70 is the setting "sFalmer")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420afb70[];

extern "C" void sub_14177f3d0() {
    DestroySetting<GameSettings>(sFalmer_Setting);
}
