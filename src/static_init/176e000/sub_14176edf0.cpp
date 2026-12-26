// name: Setting_fCrimeDispSteal_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8e20 is the setting "fCrimeDispSteal")
#include "types/SettingInit.h"
extern "C" char DAT_1420a8e20[];

extern "C" void sub_14176edf0() {
    DestroySetting<GameSettings>(DAT_1420a8e20);
}
