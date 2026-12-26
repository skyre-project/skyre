// name: Setting_fMagnetismObjHeadingMult_Combat_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b7928 is the setting "fMagnetismObjHeadingMult:Combat")
#include "types/SettingInit.h"
extern "C" char desc_1420b7928[];
extern "C" void dtor_14179d180();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400a73e0() throw(...) {
    AddSetting<IniSettings>(desc_1420b7928);
    atexit(dtor_14179d180);
}
