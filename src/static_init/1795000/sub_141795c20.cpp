// name: Setting_fLocalTreeMipMapLODBias_SpeedTree_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5e40 is the setting "fLocalTreeMipMapLODBias:SpeedTree")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b5e40[];

extern "C" void sub_141795c20() {
    DestroySetting<IniSettings>(fLocalTreeMipMapLODBias_SpeedTree_Setting);
}
