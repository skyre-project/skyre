// name: Setting_fEnvmapLODFadeStart_LightingShader_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d6c08 is the setting "fEnvmapLODFadeStart:LightingShader")
#include "types/SettingInit.h"
extern "C" char DAT_1420d6c08[];

extern "C" void sub_1417c1a20() {
    DestroySetting<IniSettings>(DAT_1420d6c08);
}
