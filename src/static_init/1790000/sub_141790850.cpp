// name: Setting_sCloudInstanceMesh_Clouds_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b3d70 is the setting "sCloudInstanceMesh:Clouds")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b3d70[];

extern "C" void sub_141790850() {
    DestroySetting<IniSettings>(sCloudInstanceMesh_Clouds_Setting);
}
