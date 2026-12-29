// name: Setting_fLODLandVerticalBias_LOD_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5e10 is the setting "fLODLandVerticalBias:LOD")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b5e10[];

extern "C" void sub_141795b80() {
    DestroySetting<IniSettings>(fLODLandVerticalBias_LOD_Setting);
}
