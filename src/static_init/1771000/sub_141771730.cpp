// name: Setting_fDiffMultXPVH_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa698 is the setting "fDiffMultXPVH")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aa698[];

extern "C" void sub_141771730() {
    DestroySetting<GameSettings>(fDiffMultXPVH_Setting);
}
