// name: Setting_fVerticalCapsuleOffset_Verlet_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b6de8 is the setting "fVerticalCapsuleOffset:Verlet")
#include "types/SettingInit.h"
extern "C" char DAT_1420b6de8[];

extern "C" void sub_141799420() {
    DestroySetting<IniSettings>(DAT_1420b6de8);
}
