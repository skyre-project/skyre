// name: Setting_fStaggerMassOffsetMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7ea8 is the setting "fStaggerMassOffsetMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a7ea8[];

extern "C" void sub_141769b70() {
    DestroySetting<GameSettings>(fStaggerMassOffsetMult_Setting);
}
