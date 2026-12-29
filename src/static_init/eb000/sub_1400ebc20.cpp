// name: Setting_fEyeIKDistanceMax_LookIK_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d1cd8 is the setting "fEyeIKDistanceMax:LookIK")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d1cd8[];
extern "C" void dtor_1417b44c0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400ebc20() throw(...) {
    AddSetting<IniSettings>(fEyeIKDistanceMax_LookIK_Setting);
    atexit(dtor_1417b44c0);
}
