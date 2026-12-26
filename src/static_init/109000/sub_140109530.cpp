// name: Setting_bDisableShadowJumps_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d94f8 is the setting "bDisableShadowJumps:Display")
#include "types/SettingInit.h"
extern "C" char Setting_bDisableShadowJumps_Display[];
extern "C" void dtor_1417c6af0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140109530() throw(...) {
    AddSetting<IniSettings>(Setting_bDisableShadowJumps_Display);
    crt_atexit(dtor_1417c6af0);
}
