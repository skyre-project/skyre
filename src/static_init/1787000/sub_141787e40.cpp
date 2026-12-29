// name: Setting_sStealFrom_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aee50 is the setting "sStealFrom")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aee50[];

extern "C" void sub_141787e40() {
    DestroySetting<GameSettings>(sStealFrom_Setting);
}
