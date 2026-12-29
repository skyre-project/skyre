// name: Setting_fMaxPathLookAtPointDist_HeadTracking_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b6b30 is the setting "fMaxPathLookAtPointDist:HeadTracking")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b6b30[];
extern "C" void dtor_141799100();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400a1bd0() throw(...) {
    AddSetting<IniSettings>(fMaxPathLookAtPointDist_HeadTracking_Setting);
    atexit(dtor_141799100);
}
