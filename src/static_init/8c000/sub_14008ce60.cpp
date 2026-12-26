// name: Setting_iWaterBlurAmount_Water_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b37e8 is the setting "iWaterBlurAmount:Water")
#include "types/SettingInit.h"
extern "C" char desc_1420b37e8[];
extern "C" void dtor_14178f7b0();
extern "C" int atexit(void (*)());

extern "C" void sub_14008ce60() throw(...) {
    AddSetting<IniSettings>(desc_1420b37e8);
    atexit(dtor_14178f7b0);
}
