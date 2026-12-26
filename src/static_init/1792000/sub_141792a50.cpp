// name: Setting_uiNumIter_Verlet_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b4c80 is the setting "uiNumIter:Verlet")
#include "types/SettingInit.h"
extern "C" char DAT_1420b4c80[];

extern "C" void sub_141792a50() {
    DestroySetting<IniSettings>(DAT_1420b4c80);
}
