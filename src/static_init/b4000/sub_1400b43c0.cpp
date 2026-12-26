// name: Setting_fBookXRotation_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420ba858 is the setting "fBookXRotation:Interface")
#include "types/SettingInit.h"
extern "C" char Setting_fBookXRotation_Interface[];
extern "C" void dtor_1417a4ba0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400b43c0() throw(...) {
    AddSetting<IniSettings>(Setting_fBookXRotation_Interface);
    atexit(dtor_1417a4ba0);
}
