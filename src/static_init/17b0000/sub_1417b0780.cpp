// name: Setting_bDrawAnimPoseInVDB_Animation_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420c5b28 is the setting "bDrawAnimPoseInVDB:Animation")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420c5b28[];

extern "C" void sub_1417b0780() {
    DestroySetting<IniSettings>(bDrawAnimPoseInVDB_Animation_Setting);
}
