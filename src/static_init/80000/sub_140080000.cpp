// name: Setting_bUseCustomizationMorphs_FaceGen_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b0758 is the setting "bUseCustomizationMorphs:FaceGen")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b0758[];
extern "C" void dtor_141789d60();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140080000() throw(...) {
    AddSetting<IniSettings>(bUseCustomizationMorphs_FaceGen_Setting);
    crt_atexit(dtor_141789d60);
}
