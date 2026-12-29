// name: Setting_bEnableFrontToBackPrepass_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d72c8 is the setting "bEnableFrontToBackPrepass:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d72c8[];
extern "C" void dtor_1417c2d40();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140102ae0() throw(...) {
    AddSetting<IniSettings>(bEnableFrontToBackPrepass_Display_Setting);
    crt_atexit(dtor_1417c2d40);
}
