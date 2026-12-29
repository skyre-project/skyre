// name: Setting_fMotionFeedbackMinAngleDelta_Animation_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b6fc0 is the setting "fMotionFeedbackMinAngleDelta:Animation")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b6fc0[];
extern "C" void dtor_14179a440();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400a3b20() throw(...) {
    AddSetting<IniSettings>(fMotionFeedbackMinAngleDelta_Animation_Setting);
    atexit(dtor_14179a440);
}
