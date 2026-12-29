// name: Setting_fCharacterLightLumScale_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d6b30 is the setting "fCharacterLightLumScale:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d6b30[];
extern "C" void dtor_1417c1460();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400fff30() throw(...) {
    AddSetting<IniSettings>(fCharacterLightLumScale_Display_Setting);
    atexit(dtor_1417c1460);
}
