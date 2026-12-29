// name: Setting_fMotionFeedbackMinTime_Animation_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b6ff0 is the setting "fMotionFeedbackMinTime:Animation")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b6ff0[];
extern "C" void dtor_14179a530();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400a3ca0() throw(...) {
    AddSetting<IniSettings>(fMotionFeedbackMinTime_Animation_Setting);
    atexit(dtor_14179a530);
}
