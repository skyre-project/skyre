// name: Setting_fMinPathLookAtPointDist_HeadTracking_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b6b18 is the setting "fMinPathLookAtPointDist:HeadTracking")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b6b18[];
extern "C" void dtor_1417991a0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400a1cd0() throw(...) {
    AddSetting<IniSettings>(fMinPathLookAtPointDist_HeadTracking_Setting);
    atexit(dtor_1417991a0);
}
