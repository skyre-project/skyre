// name: Setting_fSpecialIdlePickTime_Animation_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b7098 is the setting "fSpecialIdlePickTime:Animation")
#include "types/SettingInit.h"
extern "C" char Setting_fSpecialIdlePickTime_Animation[];
extern "C" void dtor_14179a580();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400a3d20() throw(...) {
    AddSetting<IniSettings>(Setting_fSpecialIdlePickTime_Animation);
    atexit(dtor_14179a580);
}
