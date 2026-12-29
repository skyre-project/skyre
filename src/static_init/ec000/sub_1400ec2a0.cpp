// name: Setting_fMinTrackingDist_LookIK_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d1bd0 is the setting "fMinTrackingDist:LookIK")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d1bd0[];
extern "C" void dtor_1417b48d0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400ec2a0() throw(...) {
    AddSetting<IniSettings>(fMinTrackingDist_LookIK_Setting);
    atexit(dtor_1417b48d0);
}
