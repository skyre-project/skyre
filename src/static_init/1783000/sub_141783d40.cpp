// name: Setting_sPickpocketFail_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad650 is the setting "sPickpocketFail")
#include "types/SettingInit.h"
extern "C" char Setting_sPickpocketFail[];

extern "C" void sub_141783d40() {
    DestroySetting<GameSettings>(Setting_sPickpocketFail);
}
