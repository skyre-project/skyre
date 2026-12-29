// name: Setting_fMotionFeedbackMinSpeed_Animation_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b6fd8 is the setting "fMotionFeedbackMinSpeed:Animation")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b6fd8[];
extern "C" void dtor_14179a490();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400a3ba0() throw(...) {
    AddSetting<IniSettings>(fMotionFeedbackMinSpeed_Animation_Setting);
    atexit(dtor_14179a490);
}
