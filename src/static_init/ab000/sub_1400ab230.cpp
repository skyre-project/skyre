// name: Setting_fLookTimeNormalizingTargetFramerate_Controls_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b85f0 is the setting "fLookTimeNormalizingTargetFramerate:Controls")
#include "types/SettingInit.h"
extern "C" char desc_1420b85f0[];
extern "C" void dtor_14179f260();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400ab230() throw(...) {
    AddSetting<IniSettings>(desc_1420b85f0);
    atexit(dtor_14179f260);
}
