// name: Setting_bIndNormalMap_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d8b48 is the setting "bIndNormalMap:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d8b48[];
extern "C" void dtor_1417c5060();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1401062d0() throw(...) {
    AddSetting<IniSettings>(bIndNormalMap_Display_Setting);
    crt_atexit(dtor_1417c5060);
}
