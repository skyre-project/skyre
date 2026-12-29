// name: Setting_fSpecularLODFadeStart_LightingShader_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d6bd8 is the setting "fSpecularLODFadeStart:LightingShader")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d6bd8[];

extern "C" void sub_1417c1bb0() {
    DestroySetting<IniSettings>(fSpecularLODFadeStart_LightingShader_Setting);
}
