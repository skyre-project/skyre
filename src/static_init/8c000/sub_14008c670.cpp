// name: Setting_bUseWaterDisplacements_Water_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420b39c8 is the setting "bUseWaterDisplacements:Water")
#include "types/SettingInit.h"
extern "C" char desc_1420b39c8[];
extern "C" void dtor_14178f260();
extern "C" int atexit(void (*)());

extern "C" void sub_14008c670() throw(...) {
    AddSetting<IniPrefSettings>(desc_1420b39c8);
    atexit(dtor_14178f260);
}
