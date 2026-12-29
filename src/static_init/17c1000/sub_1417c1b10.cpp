// name: Setting_fRefractionLODFadeStart_LightingShader_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d6c68 is the setting "fRefractionLODFadeStart:LightingShader")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d6c68[];

extern "C" void sub_1417c1b10() {
    DestroySetting<IniSettings>(fRefractionLODFadeStart_LightingShader_Setting);
}
