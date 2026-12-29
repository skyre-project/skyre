// name: Setting_bAlwaysDriveRagdoll_Animation_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420c5c68 is the setting "bAlwaysDriveRagdoll:Animation")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420c5c68[];

extern "C" void sub_1417b0730() {
    DestroySetting<IniSettings>(bAlwaysDriveRagdoll_Animation_Setting);
}
