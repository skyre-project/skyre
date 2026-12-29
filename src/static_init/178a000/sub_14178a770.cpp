// name: Setting_fActionPointsFOVBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b0d40 is the setting "fActionPointsFOVBase")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b0d40[];

extern "C" void sub_14178a770() {
    DestroySetting<GameSettings>(fActionPointsFOVBase_Setting);
}
