// name: Setting_fMotionFeedbackMinSpeedDelta_Animation_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b6fa8 is the setting "fMotionFeedbackMinSpeedDelta:Animation")
#include "types/SettingInit.h"
extern "C" char DAT_1420b6fa8[];
extern "C" void dtor_14179a4e0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400a3c20() throw(...) {
    AddSetting<IniSettings>(DAT_1420b6fa8);
    atexit(dtor_14179a4e0);
}
