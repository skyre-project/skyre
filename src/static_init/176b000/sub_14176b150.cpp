// name: Setting_fVATSScreenPercentFactor_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7a28 is the setting "fVATSScreenPercentFactor")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a7a28[];

extern "C" void sub_14176b150() {
    DestroySetting<GameSettings>(fVATSScreenPercentFactor_Setting);
}
