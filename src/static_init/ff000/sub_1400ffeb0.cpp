// name: Setting_fCharacterLightLumMax_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d6b48 is the setting "fCharacterLightLumMax:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d6b48[];
extern "C" void dtor_1417c1410();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400ffeb0() throw(...) {
    AddSetting<IniSettings>(fCharacterLightLumMax_Display_Setting);
    crt_atexit(dtor_1417c1410);
}
