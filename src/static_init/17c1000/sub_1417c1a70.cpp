// name: Setting_fEyeEnvmapLODEnd_LightingShader_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d6c98 is the setting "fEyeEnvmapLODEnd:LightingShader")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d6c98[];

extern "C" void sub_1417c1a70() {
    DestroySetting<IniSettings>(fEyeEnvmapLODEnd_LightingShader_Setting);
}
