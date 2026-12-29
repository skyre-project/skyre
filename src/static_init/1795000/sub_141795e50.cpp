// name: Setting_iMaxDesired_Particles_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420b5fd8 is the setting "iMaxDesired:Particles")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b5fd8[];

extern "C" void sub_141795e50() {
    DestroySetting<IniPrefSettings>(iMaxDesired_Particles_Setting);
}
