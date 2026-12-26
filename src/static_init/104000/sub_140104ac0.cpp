// name: Setting_uIBLFBloomRadius_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d85f8 is the setting "uIBLFBloomRadius:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420d85f8[];
extern "C" void dtor_1417c4070();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140104ac0() throw(...) {
    AddSetting<IniSettings>(DAT_1420d85f8);
    crt_atexit(dtor_1417c4070);
}
