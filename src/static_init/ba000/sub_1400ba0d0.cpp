// name: Setting_fLockPositionY_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bb008 is the setting "fLockPositionY:Interface")
#include "types/SettingInit.h"
extern "C" char Setting_fLockPositionY_Interface[];
extern "C" void dtor_1417a78a0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400ba0d0() throw(...) {
    AddSetting<IniSettings>(Setting_fLockPositionY_Interface);
    crt_atexit(dtor_1417a78a0);
}
