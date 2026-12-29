// name: Setting_f3PArrowTiltUpAngle_Combat_Init  // src: EXE (the SettingT<INISettingCollection> at 14207b350 is the setting "f3PArrowTiltUpAngle:Combat")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207b350[];
extern "C" void Setting_f3PArrowTiltUpAngle_Combat_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140018880() throw(...) {
    AddSetting<IniSettings>(f3PArrowTiltUpAngle_Combat_Setting);
    crt_atexit(Setting_f3PArrowTiltUpAngle_Combat_AtExit);
}
