// name: Setting_bOutQuadInLin_bLightAttenuation_Init  // src: EXE (the SettingT<INISettingCollection> at 14207ad90 is the setting "bOutQuadInLin:bLightAttenuation")
#include "types/SettingInit.h"
extern "C" char DAT_14207ad90[];
extern "C" void Setting_bOutQuadInLin_bLightAttenuation_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140016f30() throw(...) {
    AddSetting<IniSettings>(DAT_14207ad90);
    crt_atexit(Setting_bOutQuadInLin_bLightAttenuation_AtExit);
}
