// name: Setting_fActivatePickRadius_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 14209e4a8 is the setting "fActivatePickRadius:Interface")
#include "types/SettingInit.h"
extern "C" char g_14209e4a8[];
extern "C" void dtor_14174ddc0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140023660() throw(...) {
    AddSetting<IniSettings>(g_14209e4a8);
    atexit(dtor_14174ddc0);
}
