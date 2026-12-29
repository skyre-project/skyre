// name: Setting_fStaggerBlockBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a60c0 is the setting "fStaggerBlockBase")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a60c0[];

extern "C" void sub_141769990() {
    DestroySetting<GameSettings>(fStaggerBlockBase_Setting);
}
