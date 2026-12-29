// name: Setting_sGlass_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420afb88 is the setting "sGlass")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420afb88[];

extern "C" void sub_14177fba0() {
    DestroySetting<GameSettings>(sGlass_Setting);
}
