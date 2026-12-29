// name: Setting_sMultipleDragonSoulCount_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af048 is the setting "sMultipleDragonSoulCount")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420af048[];

extern "C" void sub_1417822b0() {
    DestroySetting<GameSettings>(sMultipleDragonSoulCount_Setting);
}
