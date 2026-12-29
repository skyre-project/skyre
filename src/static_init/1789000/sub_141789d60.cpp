// name: Setting_bUseCustomizationMorphs_FaceGen_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b0758 is the setting "bUseCustomizationMorphs:FaceGen")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b0758[];

extern "C" void sub_141789d60() {
    DestroySetting<IniSettings>(bUseCustomizationMorphs_FaceGen_Setting);
}
