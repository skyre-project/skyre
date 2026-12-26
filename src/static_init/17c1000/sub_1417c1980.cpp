// name: Setting_fDecalLODFadeStart_LightingShader_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d6c38 is the setting "fDecalLODFadeStart:LightingShader")
#include "types/SettingInit.h"
extern "C" char DAT_1420d6c38[];

extern "C" void sub_1417c1980() {
    DestroySetting<IniSettings>(DAT_1420d6c38);
}
