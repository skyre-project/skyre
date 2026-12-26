// name: Setting_bFull_Screen_Display_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d0310 is the setting "bFull Screen:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420d0310[];
extern "C" void dtor_1417b2ee0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400e9ac0() throw(...) {
    AddSetting<IniPrefSettings>(DAT_1420d0310);
    crt_atexit(dtor_1417b2ee0);
}
