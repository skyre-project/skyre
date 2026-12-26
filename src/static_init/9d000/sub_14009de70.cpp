// name: Setting_sResourcePrefixList_Archive_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b59d8 is the setting "sResourcePrefixList:Archive")
#include "types/SettingInit.h"
extern "C" char desc_1420b59d8[];
extern "C" void dtor_141796910();
extern "C" int atexit(void (*)());

extern "C" void sub_14009de70() throw(...) {
    AddSetting<IniSettings>(desc_1420b59d8);
    atexit(dtor_141796910);
}
