// name: Setting_iLowProcessingMilliseconds_General_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b7f80 is the setting "iLowProcessingMilliseconds:General")
#include "types/SettingInit.h"
extern "C" char desc_1420b7f80[];
extern "C" void dtor_14179d820();
extern "C" int atexit(void (*)());

extern "C" void sub_1400a7f70() throw(...) {
    AddSetting<IniSettings>(desc_1420b7f80);
    atexit(dtor_14179d820);
}
