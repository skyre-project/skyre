// name: Setting_fRagdollFeedback_FootIK_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d1ea0 is the setting "fRagdollFeedback:FootIK")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d1ea0[];
extern "C" void Setting_fRagdollFeedback_FootIK_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400ec6a0() throw(...) {
    AddSetting<IniSettings>(fRagdollFeedback_FootIK_Setting);
    crt_atexit(Setting_fRagdollFeedback_FootIK_AtExit);
}
