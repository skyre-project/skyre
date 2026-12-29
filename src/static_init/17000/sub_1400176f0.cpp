// name: Setting_bCalculateArmorMeshAndTextureFileCounts_General_Init  // src: EXE (the SettingT<INISettingCollection> at 14207af30 is the setting "bCalculateArmorMeshAndTextureFileCounts:General")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207af30[];
extern "C" void Setting_bCalculateArmorMeshAndTextureFileCounts_General_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400176f0() throw(...) {
    AddSetting<IniSettings>(bCalculateArmorMeshAndTextureFileCounts_General_Setting);
    crt_atexit(Setting_bCalculateArmorMeshAndTextureFileCounts_General_AtExit);
}
