// name: Setting_fUIMistModel_RotateZ_G_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bb470 is the setting "fUIMistModel_RotateZ_G:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bb470[];
extern "C" void dtor_1417a92b0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400bcd00() throw(...) {
    AddSetting<IniSettings>(fUIMistModel_RotateZ_G_Interface_Setting);
    crt_atexit(dtor_1417a92b0);
}
