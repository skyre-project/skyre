// name: Setting_bAllowDeactivationWhileWarmStarting_HAVOK_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d17a8 is the setting "bAllowDeactivationWhileWarmStarting:HAVOK")
#include "types/SettingInit.h"
extern "C" char desc_1420d17a8[];
extern "C" void dtor_1417b35f0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400ea5b0() throw(...) {
    AddSetting<IniSettings>(desc_1420d17a8);
    crt_atexit(dtor_1417b35f0);
}
