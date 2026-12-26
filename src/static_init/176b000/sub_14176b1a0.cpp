// name: Setting_fVATSShotBurstTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5508 is the setting "fVATSShotBurstTime")
#include "types/SettingInit.h"
extern "C" char DAT_1420a5508[];

extern "C" void sub_14176b1a0() {
    DestroySetting<GameSettings>(DAT_1420a5508);
}
