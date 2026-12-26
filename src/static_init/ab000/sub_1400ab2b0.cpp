// name: Setting_fMaxLookRampUpDelta_Controls_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b8308 is the setting "fMaxLookRampUpDelta:Controls")
#include "types/SettingInit.h"
extern "C" char desc_1420b8308[];
extern "C" void dtor_14179f2b0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400ab2b0() throw(...) {
    AddSetting<IniSettings>(desc_1420b8308);
    atexit(dtor_14179f2b0);
}
