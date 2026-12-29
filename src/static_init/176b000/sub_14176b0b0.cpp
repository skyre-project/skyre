// name: Setting_fVATSSafetyMaxTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5550 is the setting "fVATSSafetyMaxTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5550[];

extern "C" void sub_14176b0b0() {
    DestroySetting<GameSettings>(fVATSSafetyMaxTime_Setting);
}
