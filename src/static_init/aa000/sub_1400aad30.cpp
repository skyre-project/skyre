// name: Setting_fLookGraphX1_Controls_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b87a0 is the setting "fLookGraphX1:Controls")
#include "types/SettingInit.h"
extern "C" char desc_1420b87a0[];
extern "C" void dtor_14179ef40();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400aad30() throw(...) {
    AddSetting<IniSettings>(desc_1420b87a0);
    atexit(dtor_14179ef40);
}
