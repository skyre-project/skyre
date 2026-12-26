// name: Setting_bCalculateArmorMeshAndTextureFileCounts_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14207af30 is the setting "bCalculateArmorMeshAndTextureFileCounts:General")
#include "types/SettingInit.h"
extern "C" char DAT_14207af30[];

extern "C" void sub_141746760() {
    DestroySetting<IniSettings>(DAT_14207af30);
}
