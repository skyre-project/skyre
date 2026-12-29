// name: Setting_fLODLandDropAmount_LOD_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5e70 is the setting "fLODLandDropAmount:LOD")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b5e70[];

extern "C" void sub_141795b30() {
    DestroySetting<IniSettings>(fLODLandDropAmount_LOD_Setting);
}
