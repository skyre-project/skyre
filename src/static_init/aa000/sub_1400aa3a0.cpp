// name: Setting_fDualCastChordTime_Controls_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b8890 is the setting "fDualCastChordTime:Controls")
#include "types/SettingInit.h"
extern "C" char desc_1420b8890[];
extern "C" void dtor_14179e950();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400aa3a0() throw(...) {
    AddSetting<IniSettings>(desc_1420b8890);
    atexit(dtor_14179e950);
}
