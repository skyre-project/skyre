// name: Setting_bUseKinect_Controls_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420b47c8 is the setting "bUseKinect:Controls")
#include "types/SettingInit.h"
extern "C" char desc_1420b47c8[];
extern "C" void dtor_141791c90();
extern "C" int atexit(void (*)());

extern "C" void sub_140092140() throw(...) {
    AddSetting<IniPrefSettings>(desc_1420b47c8);
    atexit(dtor_141791c90);
}
