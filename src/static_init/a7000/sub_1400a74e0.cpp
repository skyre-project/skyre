// name: Setting_fMagnetismObjStrafeHeadingMult_Combat_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b7910 is the setting "fMagnetismObjStrafeHeadingMult:Combat")
#include "types/SettingInit.h"
extern "C" char desc_1420b7910[];
extern "C" void dtor_14179d220();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400a74e0() throw(...) {
    AddSetting<IniSettings>(desc_1420b7910);
    atexit(dtor_14179d220);
}
