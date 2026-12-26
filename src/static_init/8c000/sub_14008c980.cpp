// name: Setting_bUseWaterShader_Water_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b3740 is the setting "bUseWaterShader:Water")
#include "types/SettingInit.h"
extern "C" char desc_1420b3740[];
extern "C" void dtor_14178f490();
extern "C" int atexit(void (*)());

extern "C" void sub_14008c980() throw(...) {
    AddSetting<IniSettings>(desc_1420b3740);
    atexit(dtor_14178f490);
}
