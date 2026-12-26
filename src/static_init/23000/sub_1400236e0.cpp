// name: Setting_fLargeActivatePickLength_G_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 14209e4d8 is the setting "fLargeActivatePickLength_G:Interface")
#include "types/SettingInit.h"
extern "C" char Setting_fLargeActivatePickLength_G_Interface[];
extern "C" void dtor_14174de10();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400236e0() throw(...) {
    AddSetting<IniSettings>(Setting_fLargeActivatePickLength_G_Interface);
    atexit(dtor_14174de10);
}
