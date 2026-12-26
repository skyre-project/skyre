// name: Setting_bFreezeDirectionOnLargeDelta_Controls_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b8120 is the setting "bFreezeDirectionOnLargeDelta:Controls")
#include "types/SettingInit.h"
extern "C" char desc_1420b8120[];
extern "C" void dtor_14179db10();
extern "C" int atexit(void (*)());

extern "C" void sub_1400a8670() throw(...) {
    AddSetting<IniSettings>(desc_1420b8120);
    atexit(dtor_14179db10);
}
