// name: Setting_fDriveGain_GrabIK_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d1cf0 is the setting "fDriveGain:GrabIK")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d1cf0[];
extern "C" void dtor_1417b4420();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400ebb20() throw(...) {
    AddSetting<IniSettings>(fDriveGain_GrabIK_Setting);
    crt_atexit(dtor_1417b4420);
}
