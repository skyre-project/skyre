// name: Setting_bAnimInterpEnable_Animation_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b6b90 is the setting "bAnimInterpEnable:Animation")
#include "types/SettingInit.h"
extern "C" char desc_1420b6b90[];
extern "C" void dtor_1417982e0();
extern "C" int atexit(void (*)());

extern "C" void sub_1400a0ef0() throw(...) {
    AddSetting<IniSettings>(desc_1420b6b90);
    atexit(dtor_1417982e0);
}
