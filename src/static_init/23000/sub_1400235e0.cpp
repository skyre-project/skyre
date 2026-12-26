// name: Setting_fActivatePickLength_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 14209e4c0 is the setting "fActivatePickLength:Interface")
#include "types/SettingInit.h"
extern "C" char Setting_fActivatePickLength_Interface[];
extern "C" void dtor_14174dd70();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400235e0() throw(...) {
    AddSetting<IniSettings>(Setting_fActivatePickLength_Interface);
    atexit(dtor_14174dd70);
}
