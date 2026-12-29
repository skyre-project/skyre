// name: Setting_fStaggerRecoilingMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6198 is the setting "fStaggerRecoilingMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6198[];

extern "C" void sub_141769cb0() {
    DestroySetting<GameSettings>(fStaggerRecoilingMult_Setting);
}
