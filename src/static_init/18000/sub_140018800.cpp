// name: Setting_f1PBoltTiltUpAngle_Combat_Init  // src: EXE (the SettingT<INISettingCollection> at 14207b368 is the setting "f1PBoltTiltUpAngle:Combat")
#include "types/SettingInit.h"
extern "C" char DAT_14207b368[];
extern "C" void Setting_f1PBoltTiltUpAngle_Combat_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140018800() throw(...) {
    AddSetting<IniSettings>(DAT_14207b368);
    crt_atexit(Setting_f1PBoltTiltUpAngle_Combat_AtExit);
}
