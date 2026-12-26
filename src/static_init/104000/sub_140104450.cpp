// name: Setting_bIBLFEnable_Display_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d7e48 is the setting "bIBLFEnable:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420d7e48[];
extern "C" void dtor_1417c3c60();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140104450() throw(...) {
    AddSetting<IniPrefSettings>(DAT_1420d7e48);
    crt_atexit(dtor_1417c3c60);
}
