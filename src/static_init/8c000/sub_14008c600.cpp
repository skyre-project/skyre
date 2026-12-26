// name: Setting_bUseWaterDepth_Water_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420b3788 is the setting "bUseWaterDepth:Water")
#include "types/SettingInit.h"
extern "C" char desc_1420b3788[];
extern "C" void dtor_14178f210();
extern "C" int atexit(void (*)());

extern "C" void sub_14008c600() throw(...) {
    AddSetting<IniPrefSettings>(desc_1420b3788);
    atexit(dtor_14178f210);
}
