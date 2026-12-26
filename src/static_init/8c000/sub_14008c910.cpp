// name: Setting_bUseWaterRefractions_Water_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420b38d8 is the setting "bUseWaterRefractions:Water")
#include "types/SettingInit.h"
extern "C" char desc_1420b38d8[];
extern "C" void dtor_14178f440();
extern "C" int atexit(void (*)());

extern "C" void sub_14008c910() throw(...) {
    AddSetting<IniPrefSettings>(desc_1420b38d8);
    atexit(dtor_14178f440);
}
