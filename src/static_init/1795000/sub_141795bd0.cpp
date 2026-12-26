// name: Setting_fLODTreeMipMapLODBias_SpeedTree_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5e58 is the setting "fLODTreeMipMapLODBias:SpeedTree")
#include "types/SettingInit.h"
extern "C" char DAT_1420b5e58[];

extern "C" void sub_141795bd0() {
    DestroySetting<IniSettings>(DAT_1420b5e58);
}
