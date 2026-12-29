// name: Setting_fIdleChangeClearTime_Animation_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b7020 is the setting "fIdleChangeClearTime:Animation")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b7020[];
extern "C" void dtor_14179a3f0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400a3aa0() throw(...) {
    AddSetting<IniSettings>(fIdleChangeClearTime_Animation_Setting);
    atexit(dtor_14179a3f0);
}
