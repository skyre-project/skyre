// name: Setting_fLookCurveSensitivityThreshold_Controls_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b8458 is the setting "fLookCurveSensitivityThreshold:Controls")
#include "types/SettingInit.h"
extern "C" char desc_1420b8458[];
extern "C" void dtor_14179edb0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400aaab0() throw(...) {
    AddSetting<IniSettings>(desc_1420b8458);
    atexit(dtor_14179edb0);
}
