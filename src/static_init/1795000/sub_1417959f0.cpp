// name: Setting_fLODFadeOutItemMultInterior_LOD_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5f30 is the setting "fLODFadeOutItemMultInterior:LOD")
#include "types/SettingInit.h"
extern "C" char DAT_1420b5f30[];

extern "C" void sub_1417959f0() {
    DestroySetting<IniSettings>(DAT_1420b5f30);
}
