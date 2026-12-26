// name: Setting_bScreenSpaceReflectionEnabled_Display_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d86a8 is the setting "bScreenSpaceReflectionEnabled:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420d86a8[];
extern "C" void dtor_1417c42a0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140104dd0() throw(...) {
    AddSetting<IniPrefSettings>(DAT_1420d86a8);
    crt_atexit(dtor_1417c42a0);
}
