// name: Setting_f1PArrowTiltUpAngle_Combat_Init  // src: EXE (the SettingT<INISettingCollection> at 14207b338 is the setting "f1PArrowTiltUpAngle:Combat")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207b338[];
extern "C" void Setting_f1PArrowTiltUpAngle_Combat_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140018780() throw(...) {
    AddSetting<IniSettings>(f1PArrowTiltUpAngle_Combat_Setting);
    crt_atexit(Setting_f1PArrowTiltUpAngle_Combat_AtExit);
}
