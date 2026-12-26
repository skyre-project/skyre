// name: Setting_fFeedbackTimeMS_RagdollAnim_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d1f18 is the setting "fFeedbackTimeMS:RagdollAnim")
#include "types/SettingInit.h"
extern "C" char DAT_1420d1f18[];

extern "C" void sub_1417b4600() {
    DestroySetting<IniSettings>(DAT_1420d1f18);
}
