// name: Setting_uiNumIter_Verlet_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b4c80 is the setting "uiNumIter:Verlet")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b4c80[];

extern "C" void sub_141792a50() {
    DestroySetting<IniSettings>(uiNumIter_Verlet_Setting);
}
