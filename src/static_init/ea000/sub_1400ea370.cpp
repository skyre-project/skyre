// name: Setting_iLocation_Y_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d02f8 is the setting "iLocation Y:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d02f8[];
extern "C" void dtor_1417b3490();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400ea370() throw(...) {
    AddSetting<IniSettings>(iLocation_Y_Display_Setting);
    crt_atexit(dtor_1417b3490);
}
