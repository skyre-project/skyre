// name: Setting_uiFeedbackTimeout_RagdollFeedback_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d1ed0 is the setting "uiFeedbackTimeout:RagdollFeedback")
#include "types/SettingInit.h"
extern "C" char DAT_1420d1ed0[];

extern "C" void sub_1417b4e70() {
    DestroySetting<IniSettings>(DAT_1420d1ed0);
}
