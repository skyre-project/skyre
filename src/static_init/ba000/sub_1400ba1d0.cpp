// name: Setting_fLockPositionZ_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bb038 is the setting "fLockPositionZ:Interface")
#include "types/SettingInit.h"
extern "C" char Setting_fLockPositionZ_Interface[];
extern "C" void dtor_1417a7940();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400ba1d0() throw(...) {
    AddSetting<IniSettings>(Setting_fLockPositionZ_Interface);
    crt_atexit(dtor_1417a7940);
}
