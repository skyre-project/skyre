// name: Setting_fBookDistance_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420ba810 is the setting "fBookDistance:Interface")
#include "types/SettingInit.h"
extern "C" char Setting_fBookDistance_Interface[];
extern "C" void dtor_1417a4a60();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400b41c0() throw(...) {
    AddSetting<IniSettings>(Setting_fBookDistance_Interface);
    atexit(dtor_1417a4a60);
}
