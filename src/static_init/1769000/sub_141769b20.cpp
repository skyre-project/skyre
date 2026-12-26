// name: Setting_fStaggerMassOffsetBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7e90 is the setting "fStaggerMassOffsetBase")
#include "types/SettingInit.h"
extern "C" char DAT_1420a7e90[];

extern "C" void sub_141769b20() {
    DestroySetting<GameSettings>(DAT_1420a7e90);
}
