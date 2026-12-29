// name: Setting_fIronSightsDOFStrengthCap_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5388 is the setting "fIronSightsDOFStrengthCap")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5388[];

extern "C" void sub_141767a50() {
    DestroySetting<GameSettings>(fIronSightsDOFStrengthCap_Setting);
}
