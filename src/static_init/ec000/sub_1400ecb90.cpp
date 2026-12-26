// name: Setting_uiFeedbackTimeout_RagdollFeedback_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d1ed0 is the setting "uiFeedbackTimeout:RagdollFeedback")
#include "types/SettingInit.h"
extern "C" char DAT_1420d1ed0[];
extern "C" void Setting_uiFeedbackTimeout_RagdollFeedback_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400ecb90() throw(...) {
    AddSetting<IniSettings>(DAT_1420d1ed0);
    crt_atexit(Setting_uiFeedbackTimeout_RagdollFeedback_AtExit);
}
