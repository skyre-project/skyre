// name: Setting_fVATSRangeSpreadMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a79c8 is the setting "fVATSRangeSpreadMax")
#include "types/SettingInit.h"
extern "C" char DAT_1420a79c8[];

extern "C" void sub_14176b010() {
    DestroySetting<GameSettings>(DAT_1420a79c8);
}
