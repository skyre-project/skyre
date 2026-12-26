// name: Setting_fPitchZeroBlendTime_Camera_Init  // src: EXE (the SettingT<INISettingCollection> at 1420ba4f0 is the setting "fPitchZeroBlendTime:Camera")
#include "types/SettingInit.h"
extern "C" char desc_1420ba4f0[];
extern "C" void dtor_1417a3dc0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400b2cf0() throw(...) {
    AddSetting<IniSettings>(desc_1420ba4f0);
    atexit(dtor_1417a3dc0);
}
