// name: Setting_iMaxQuestObjectives_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b74d0 is the setting "iMaxQuestObjectives")
#include "types/SettingInit.h"
extern "C" char desc_1420b74d0[];
extern "C" void dtor_14179c8a0();
extern "C" int atexit(void (*)());

extern "C" void sub_1400a6210() throw(...) {
    AddSetting<IniSettings>(desc_1420b74d0);
    atexit(dtor_14179c8a0);
}
