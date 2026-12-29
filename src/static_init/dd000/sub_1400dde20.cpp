// name: Setting_bAlwaysDriveRagdoll_Animation_Init  // src: EXE (the SettingT<INISettingCollection> at 1420c5c68 is the setting "bAlwaysDriveRagdoll:Animation")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420c5c68[];
extern "C" void Setting_bAlwaysDriveRagdoll_Animation_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400dde20() throw(...) {
    AddSetting<IniSettings>(bAlwaysDriveRagdoll_Animation_Setting);
    crt_atexit(Setting_bAlwaysDriveRagdoll_Animation_AtExit);
}
