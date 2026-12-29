// name: Setting_sCrosshair_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac738 is the setting "sCrosshair")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ac738[];

extern "C" void sub_14177dee0() {
    DestroySetting<GameSettings>(sCrosshair_Setting);
}
