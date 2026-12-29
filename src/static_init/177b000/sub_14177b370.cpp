// name: Setting_fVATSMaxEngageDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad920 is the setting "fVATSMaxEngageDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ad920[];

extern "C" void sub_14177b370() {
    DestroySetting<GameSettings>(fVATSMaxEngageDistance_Setting);
}
