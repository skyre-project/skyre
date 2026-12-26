// name: Setting_fRefractionLODFadeEnd_LightingShader_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d6c80 is the setting "fRefractionLODFadeEnd:LightingShader")
#include "types/SettingInit.h"
extern "C" char DAT_1420d6c80[];

extern "C" void sub_1417c1ac0() {
    DestroySetting<IniSettings>(DAT_1420d6c80);
}
