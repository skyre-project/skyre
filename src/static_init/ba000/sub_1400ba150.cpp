// name: Setting_fLockPositionYWide_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bb020 is the setting "fLockPositionYWide:Interface")
#include "types/SettingInit.h"
extern "C" char Setting_fLockPositionYWide_Interface[];
extern "C" void dtor_1417a78f0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400ba150() throw(...) {
    AddSetting<IniSettings>(Setting_fLockPositionYWide_Interface);
    crt_atexit(dtor_1417a78f0);
}
