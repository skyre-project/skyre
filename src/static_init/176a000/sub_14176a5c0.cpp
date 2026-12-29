// name: Setting_fVATSDistanceFactor_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a79f8 is the setting "fVATSDistanceFactor")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a79f8[];

extern "C" void sub_14176a5c0() {
    DestroySetting<GameSettings>(fVATSDistanceFactor_Setting);
}
