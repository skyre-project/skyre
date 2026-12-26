// name: Setting_fProcessListsUpdateTimeMin_General_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b7fb0 is the setting "fProcessListsUpdateTimeMin:General")
#include "types/SettingInit.h"
extern "C" char desc_1420b7fb0[];
extern "C" void dtor_14179d7d0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400a7ef0() throw(...) {
    AddSetting<IniSettings>(desc_1420b7fb0);
    atexit(dtor_14179d7d0);
}
