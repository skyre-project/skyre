// name: Setting_fMouseHeadingSensitivity_Controls_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420b8470 is the setting "fMouseHeadingSensitivity:Controls")
#include "types/SettingInit.h"
extern "C" char desc_1420b8470[];
extern "C" void dtor_14179f350();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400ab3b0() throw(...) {
    AddSetting<IniPrefSettings>(desc_1420b8470);
    atexit(dtor_14179f350);
}
