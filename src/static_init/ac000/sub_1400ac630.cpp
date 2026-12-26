// name: Setting_bFootIKFeedback_Animation_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b93f0 is the setting "bFootIKFeedback:Animation")
#include "types/SettingInit.h"
extern "C" char desc_1420b93f0[];
extern "C" void dtor_1417a0600();
extern "C" int atexit(void (*)());

extern "C" void sub_1400ac630() throw(...) {
    AddSetting<IniSettings>(desc_1420b93f0);
    atexit(dtor_1417a0600);
}
