// name: Setting_bShadowsOnGrass_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d6a70 is the setting "bShadowsOnGrass:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420d6a70[];
extern "C" void dtor_1417c13c0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400ffe40() throw(...) {
    AddSetting<IniSettings>(DAT_1420d6a70);
    crt_atexit(dtor_1417c13c0);
}
