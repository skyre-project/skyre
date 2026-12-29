// name: Setting_sNoSleepTrespass_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af390 is the setting "sNoSleepTrespass")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420af390[];

extern "C" void sub_141782f80() {
    DestroySetting<GameSettings>(sNoSleepTrespass_Setting);
}
