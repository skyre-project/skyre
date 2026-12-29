// name: Setting_fEvaluatePackageTimer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0ea8 is the setting "fEvaluatePackageTimer")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a0ea8[];

extern "C" void sub_141752790() {
    DestroySetting<GameSettings>(fEvaluatePackageTimer_Setting);
}
