// name: Setting_fLODFadeOutObjectMultInterior_LOD_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5f18 is the setting "fLODFadeOutObjectMultInterior:LOD")
#include "types/SettingInit.h"
extern "C" char DAT_1420b5f18[];

extern "C" void sub_141795ae0() {
    DestroySetting<IniSettings>(DAT_1420b5f18);
}
