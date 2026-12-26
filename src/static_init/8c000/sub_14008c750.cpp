// name: Setting_bUseWaterHiRes_Water_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b3758 is the setting "bUseWaterHiRes:Water")
#include "types/SettingInit.h"
extern "C" char desc_1420b3758[];
extern "C" void dtor_14178f300();
extern "C" int atexit(void (*)());

extern "C" void sub_14008c750() throw(...) {
    AddSetting<IniSettings>(desc_1420b3758);
    atexit(dtor_14178f300);
}
