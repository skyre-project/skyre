// name: Setting_iFadeNodeMinNearDistance_LOD_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d66b0 is the setting "iFadeNodeMinNearDistance:LOD")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d66b0[];
extern "C" void Setting_iFadeNodeMinNearDistance_LOD_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400ff2c0() throw(...) {
    AddSetting<IniSettings>(iFadeNodeMinNearDistance_LOD_Setting);
    crt_atexit(Setting_iFadeNodeMinNearDistance_LOD_AtExit);
}
