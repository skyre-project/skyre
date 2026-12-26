// name: Setting_fVATSGrenadeRangeMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7b30 is the setting "fVATSGrenadeRangeMin")
#include "types/SettingInit.h"
extern "C" char DAT_1420a7b30[];

extern "C" void sub_14176a6b0() {
    DestroySetting<GameSettings>(DAT_1420a7b30);
}
