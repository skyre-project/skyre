// name: Setting_bLodZPrepass_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d6cb0 is the setting "bLodZPrepass:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d6cb0[];
extern "C" void dtor_1417c18e0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1401005c0() throw(...) {
    AddSetting<IniSettings>(bLodZPrepass_Display_Setting);
    crt_atexit(dtor_1417c18e0);
}
