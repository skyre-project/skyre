// name: Setting_fMagicVACPartTargetedMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab8c8 is the setting "fMagicVACPartTargetedMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ab8c8[];

extern "C" void sub_141779200() {
    DestroySetting<GameSettings>(fMagicVACPartTargetedMult_Setting);
}
