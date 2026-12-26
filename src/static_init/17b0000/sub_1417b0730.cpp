// name: Setting_bAlwaysDriveRagdoll_Animation_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420c5c68 is the setting "bAlwaysDriveRagdoll:Animation")
#include "types/SettingInit.h"
extern "C" char DAT_1420c5c68[];

extern "C" void sub_1417b0730() {
    DestroySetting<IniSettings>(DAT_1420c5c68);
}
