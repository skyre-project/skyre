// name: Setting_fVATSShotLongBurstTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5520 is the setting "fVATSShotLongBurstTime")
#include "types/SettingInit.h"
extern "C" char DAT_1420a5520[];

extern "C" void sub_14176b1f0() {
    DestroySetting<GameSettings>(DAT_1420a5520);
}
