// name: Setting_sResultsFor_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae880 is the setting "sResultsFor")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ae880[];

extern "C" void sub_1417868b0() {
    DestroySetting<GameSettings>(sResultsFor_Setting);
}
