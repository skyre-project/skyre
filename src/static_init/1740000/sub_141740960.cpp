// name: Setting_bAnimateDoorPhysics_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142078038 is the setting "bAnimateDoorPhysics:General")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142078038[];

extern "C" void sub_141740960() {
    DestroySetting<IniSettings>(bAnimateDoorPhysics_General_Setting);
}
