// name: Setting_fSpecularLODFadeEnd_LightingShader_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d6bf0 is the setting "fSpecularLODFadeEnd:LightingShader")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d6bf0[];

extern "C" void sub_1417c1b60() {
    DestroySetting<IniSettings>(fSpecularLODFadeEnd_LightingShader_Setting);
}
