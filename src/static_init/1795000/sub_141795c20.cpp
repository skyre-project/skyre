// name: Setting_fLocalTreeMipMapLODBias_SpeedTree_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5e40 is the setting "fLocalTreeMipMapLODBias:SpeedTree")
#include "types/SettingInit.h"
extern "C" char DAT_1420b5e40[];

extern "C" void sub_141795c20() {
    DestroySetting<IniSettings>(DAT_1420b5e40);
}
