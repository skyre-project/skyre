// name: Setting_sResourceArchiveList_Archive_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b5990 is the setting "sResourceArchiveList:Archive")
#include "types/SettingInit.h"
extern "C" char desc_1420b5990[];
extern "C" void dtor_141796820();
extern "C" int atexit(void (*)());

extern "C" void sub_14009dd20() throw(...) {
    AddSetting<IniSettings>(desc_1420b5990);
    atexit(dtor_141796820);
}
