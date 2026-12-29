// name: Setting_bFootIKFeedback_Animation_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b93f0 is the setting "bFootIKFeedback:Animation")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b93f0[];

extern "C" void sub_1417a0600() {
    DestroySetting<IniSettings>(bFootIKFeedback_Animation_Setting);
}
