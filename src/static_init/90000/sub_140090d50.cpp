// name: Setting_sCloudInstanceMesh_Clouds_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b3d70 is the setting "sCloudInstanceMesh:Clouds")
#include "types/SettingInit.h"
extern "C" char desc_1420b3d70[];
extern "C" void dtor_141790850();
extern "C" int atexit(void (*)());

extern "C" void sub_140090d50() throw(...) {
    AddSetting<IniSettings>(desc_1420b3d70);
    atexit(dtor_141790850);
}
