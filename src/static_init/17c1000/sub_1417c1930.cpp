// name: Setting_fDecalLODFadeEnd_LightingShader_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d6c50 is the setting "fDecalLODFadeEnd:LightingShader")
#include "types/SettingInit.h"
extern "C" char DAT_1420d6c50[];

extern "C" void sub_1417c1930() {
    DestroySetting<IniSettings>(DAT_1420d6c50);
}
