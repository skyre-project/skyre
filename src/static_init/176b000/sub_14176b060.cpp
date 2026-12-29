// name: Setting_fVATSRangeSpreadUncertainty_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7b60 is the setting "fVATSRangeSpreadUncertainty")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a7b60[];

extern "C" void sub_14176b060() {
    DestroySetting<GameSettings>(fVATSRangeSpreadUncertainty_Setting);
}
