// name: Setting_fTogglePOVDelay_Controls_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b8650 is the setting "fTogglePOVDelay:Controls")
#include "types/SettingInit.h"
extern "C" char desc_1420b8650[];
extern "C" void dtor_14179f940();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400abd30() throw(...) {
    AddSetting<IniSettings>(desc_1420b8650);
    atexit(dtor_14179f940);
}
