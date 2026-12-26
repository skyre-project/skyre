// name: Setting_sResourceArchiveRetainFileNameList_Archive_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b59f0 is the setting "sResourceArchiveRetainFileNameList:Archive")
#include "types/SettingInit.h"
extern "C" char desc_1420b59f0[];
extern "C" void dtor_1417968c0();
extern "C" int atexit(void (*)());

extern "C" void sub_14009de00() throw(...) {
    AddSetting<IniSettings>(desc_1420b59f0);
    atexit(dtor_1417968c0);
}
