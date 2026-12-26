// name: Setting_fHorseHeadingMovementMult_Controls_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b8620 is the setting "fHorseHeadingMovementMult:Controls")
#include "types/SettingInit.h"
extern "C" char desc_1420b8620[];
extern "C" void dtor_14179ecc0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400aa930() throw(...) {
    AddSetting<IniSettings>(desc_1420b8620);
    atexit(dtor_14179ecc0);
}
