// name: Setting_fLockPositionX_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420baff0 is the setting "fLockPositionX:Interface")
#include "types/SettingInit.h"
extern "C" char Setting_fLockPositionX_Interface[];
extern "C" void dtor_1417a7850();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400ba050() throw(...) {
    AddSetting<IniSettings>(Setting_fLockPositionX_Interface);
    crt_atexit(dtor_1417a7850);
}
