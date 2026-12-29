// name: Setting_fStaggerPlayerMassMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7ec0 is the setting "fStaggerPlayerMassMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a7ec0[];

extern "C" void sub_141769c60() {
    DestroySetting<GameSettings>(fStaggerPlayerMassMult_Setting);
}
