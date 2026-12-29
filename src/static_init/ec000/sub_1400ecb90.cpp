// name: Setting_uiFeedbackTimeout_RagdollFeedback_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d1ed0 is the setting "uiFeedbackTimeout:RagdollFeedback")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d1ed0[];
extern "C" void Setting_uiFeedbackTimeout_RagdollFeedback_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400ecb90() throw(...) {
    AddSetting<IniSettings>(uiFeedbackTimeout_RagdollFeedback_Setting);
    crt_atexit(Setting_uiFeedbackTimeout_RagdollFeedback_AtExit);
}
