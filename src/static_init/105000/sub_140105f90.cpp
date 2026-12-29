// name: Setting_bSAO_CS_Downscaled_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d8ab8 is the setting "bSAO_CS_Downscaled:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d8ab8[];
extern "C" void dtor_1417c4e30();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140105f90() throw(...) {
    AddSetting<IniSettings>(bSAO_CS_Downscaled_Display_Setting);
    crt_atexit(dtor_1417c4e30);
}
