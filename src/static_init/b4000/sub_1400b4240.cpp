// name: Setting_fBookOpenTime_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420ba840 is the setting "fBookOpenTime:Interface")
#include "types/SettingInit.h"
extern "C" char Setting_fBookOpenTime_Interface[];
extern "C" void dtor_1417a4ab0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400b4240() throw(...) {
    AddSetting<IniSettings>(Setting_fBookOpenTime_Interface);
    atexit(dtor_1417a4ab0);
}
