// name: Setting_fLODLandVerticalBias_LOD_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5e10 is the setting "fLODLandVerticalBias:LOD")
#include "types/SettingInit.h"
extern "C" char DAT_1420b5e10[];

extern "C" void sub_141795b80() {
    DestroySetting<IniSettings>(DAT_1420b5e10);
}
