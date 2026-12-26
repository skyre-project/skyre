// name: Setting_bAlwaysRunByDefault_Controls_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420b83e0 is the setting "bAlwaysRunByDefault:Controls")
#include "types/SettingInit.h"
extern "C" char desc_1420b83e0[];
extern "C" void dtor_14179e250();
extern "C" int atexit(void (*)());

extern "C" void sub_1400a9a40() throw(...) {
    AddSetting<IniPrefSettings>(desc_1420b83e0);
    atexit(dtor_14179e250);
}
