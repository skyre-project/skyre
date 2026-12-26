// name: Setting_iSize_W_Display_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d02b0 is the setting "iSize W:Display")
#include "types/SettingInit.h"
extern "C" char desc_1420d02b0[];
extern "C" void dtor_1417b34e0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400ea3e0() throw(...) {
    AddSetting<IniPrefSettings>(desc_1420d02b0);
    crt_atexit(dtor_1417b34e0);
}
