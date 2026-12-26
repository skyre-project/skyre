// name: Setting_fSprintStopThreshold_Controls_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b82d8 is the setting "fSprintStopThreshold:Controls")
#include "types/SettingInit.h"
extern "C" char desc_1420b82d8[];
extern "C" void dtor_14179f850();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400abbb0() throw(...) {
    AddSetting<IniSettings>(desc_1420b82d8);
    atexit(dtor_14179f850);
}
