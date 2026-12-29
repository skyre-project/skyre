// name: Setting_fCharacterLightPrimaryLightIntensity_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d6b00 is the setting "fCharacterLightPrimaryLightIntensity:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d6b00[];
extern "C" void dtor_1417c14b0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400fffb0() throw(...) {
    AddSetting<IniSettings>(fCharacterLightPrimaryLightIntensity_Display_Setting);
    atexit(dtor_1417c14b0);
}
