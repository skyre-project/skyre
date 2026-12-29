// name: Setting_sFontConfigFile_Fonts_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d2fd8 is the setting "sFontConfigFile:Fonts")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d2fd8[];
extern "C" void dtor_1417b57d0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400f0320() throw(...) {
    AddSetting<IniSettings>(sFontConfigFile_Fonts_Setting);
    crt_atexit(dtor_1417b57d0);
}
