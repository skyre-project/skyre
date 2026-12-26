// name: Setting_fLookGraphX4_Controls_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b8830 is the setting "fLookGraphX4:Controls")
#include "types/SettingInit.h"
extern "C" char desc_1420b8830[];
extern "C" void dtor_14179f030();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400aaeb0() throw(...) {
    AddSetting<IniSettings>(desc_1420b8830);
    atexit(dtor_14179f030);
}
