// name: Setting_fProcessListsUpdateLowFrameRate_General_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b7fc8 is the setting "fProcessListsUpdateLowFrameRate:General")
#include "types/SettingInit.h"
extern "C" char desc_1420b7fc8[];
extern "C" void dtor_14179d730();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400a7df0() throw(...) {
    AddSetting<IniSettings>(desc_1420b7fc8);
    atexit(dtor_14179d730);
}
