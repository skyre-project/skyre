// name: Setting_fRefractionLODFadeStart_LightingShader_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d6c68 is the setting "fRefractionLODFadeStart:LightingShader")
#include "types/SettingInit.h"
extern "C" char DAT_1420d6c68[];

extern "C" void sub_1417c1b10() {
    DestroySetting<IniSettings>(DAT_1420d6c68);
}
