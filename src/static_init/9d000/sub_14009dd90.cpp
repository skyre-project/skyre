// name: Setting_sResourceArchiveListBeta_Archive_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b59c0 is the setting "sResourceArchiveListBeta:Archive")
#include "types/SettingInit.h"
extern "C" char desc_1420b59c0[];
extern "C" void dtor_141796870();
extern "C" int atexit(void (*)());

extern "C" void sub_14009dd90() throw(...) {
    AddSetting<IniSettings>(desc_1420b59c0);
    atexit(dtor_141796870);
}
