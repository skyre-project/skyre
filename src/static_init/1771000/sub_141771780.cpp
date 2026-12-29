// name: Setting_fDiffMultXPH_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa6b0 is the setting "fDiffMultXPH")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aa6b0[];

extern "C" void sub_141771780() {
    DestroySetting<GameSettings>(fDiffMultXPH_Setting);
}
