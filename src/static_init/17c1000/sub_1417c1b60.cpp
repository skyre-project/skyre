// name: Setting_fSpecularLODFadeEnd_LightingShader_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d6bf0 is the setting "fSpecularLODFadeEnd:LightingShader")
#include "types/SettingInit.h"
extern "C" char DAT_1420d6bf0[];

extern "C" void sub_1417c1b60() {
    DestroySetting<IniSettings>(DAT_1420d6bf0);
}
