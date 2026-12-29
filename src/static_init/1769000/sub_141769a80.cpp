// name: Setting_fStaggerMassBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a60f0 is the setting "fStaggerMassBase")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a60f0[];

extern "C" void sub_141769a80() {
    DestroySetting<GameSettings>(fStaggerMassBase_Setting);
}
