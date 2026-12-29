// name: Setting_fCharacterLightSecondaryLightIntensity_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d6b18 is the setting "fCharacterLightSecondaryLightIntensity:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d6b18[];
extern "C" void dtor_1417c1500();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140100030() throw(...) {
    AddSetting<IniSettings>(fCharacterLightSecondaryLightIntensity_Display_Setting);
    atexit(dtor_1417c1500);
}
