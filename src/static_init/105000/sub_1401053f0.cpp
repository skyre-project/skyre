// name: Setting_bSAONormalMap_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d8848 is the setting "bSAONormalMap:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d8848[];
extern "C" void dtor_1417c46b0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1401053f0() throw(...) {
    AddSetting<IniSettings>(bSAONormalMap_Display_Setting);
    crt_atexit(dtor_1417c46b0);
}
