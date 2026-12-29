// name: Setting_bDisableHeadTracking_HeadTracking_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b6a88 is the setting "bDisableHeadTracking:HeadTracking")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b6a88[];
extern "C" void dtor_141798420();
extern "C" int atexit(void (*)());

extern "C" void sub_1400a10b0() throw(...) {
    AddSetting<IniSettings>(bDisableHeadTracking_HeadTracking_Setting);
    atexit(dtor_141798420);
}
