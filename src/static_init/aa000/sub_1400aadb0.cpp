// name: Setting_fLookGraphX2_Controls_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b87d0 is the setting "fLookGraphX2:Controls")
#include "types/SettingInit.h"
extern "C" char desc_1420b87d0[];
extern "C" void dtor_14179ef90();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400aadb0() throw(...) {
    AddSetting<IniSettings>(desc_1420b87d0);
    atexit(dtor_14179ef90);
}
