// name: Setting_fEnvmapLODFadeEnd_LightingShader_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d6c20 is the setting "fEnvmapLODFadeEnd:LightingShader")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d6c20[];

extern "C" void sub_1417c19d0() {
    DestroySetting<IniSettings>(fEnvmapLODFadeEnd_LightingShader_Setting);
}
