// name: Setting_fVATSStealthMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7aa0 is the setting "fVATSStealthMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a7aa0[];

extern "C" void sub_14176b2e0() {
    DestroySetting<GameSettings>(fVATSStealthMult_Setting);
}
