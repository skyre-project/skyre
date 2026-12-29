// name: Setting_bEnableStippleFade_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d6cc8 is the setting "bEnableStippleFade:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d6cc8[];
extern "C" void dtor_1417c1890();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140100550() throw(...) {
    AddSetting<IniSettings>(bEnableStippleFade_Display_Setting);
    crt_atexit(dtor_1417c1890);
}
