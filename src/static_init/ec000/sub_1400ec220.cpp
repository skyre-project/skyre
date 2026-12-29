// name: Setting_fMaxTrackingDist_LookIK_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d1bb8 is the setting "fMaxTrackingDist:LookIK")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d1bb8[];
extern "C" void dtor_1417b4880();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400ec220() throw(...) {
    AddSetting<IniSettings>(fMaxTrackingDist_LookIK_Setting);
    atexit(dtor_1417b4880);
}
