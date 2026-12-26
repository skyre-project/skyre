// name: Setting_fCameraCasterFadeSittingRadius_HAVOK_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b3c10 is the setting "fCameraCasterFadeSittingRadius:HAVOK")
#include "types/SettingInit.h"
extern "C" char desc_1420b3c10[];
extern "C" void dtor_141790330();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140090460() throw(...) {
    AddSetting<IniSettings>(desc_1420b3c10);
    atexit(dtor_141790330);
}
