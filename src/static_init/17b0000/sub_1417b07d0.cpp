// name: Setting_bDriveRagdollWithGraph_Animation_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420c5b10 is the setting "bDriveRagdollWithGraph:Animation")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420c5b10[];

extern "C" void sub_1417b07d0() {
    DestroySetting<IniSettings>(bDriveRagdollWithGraph_Animation_Setting);
}
