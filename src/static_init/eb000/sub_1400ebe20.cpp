// name: Setting_fFeedbackTimeMS_RagdollAnim_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d1f18 is the setting "fFeedbackTimeMS:RagdollAnim")
#include "types/SettingInit.h"
extern "C" char DAT_1420d1f18[];
extern "C" void Setting_fFeedbackTimeMS_RagdollAnim_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400ebe20() throw(...) {
    AddSetting<IniSettings>(DAT_1420d1f18);
    crt_atexit(Setting_fFeedbackTimeMS_RagdollAnim_AtExit);
}
