// name: Setting_sResourceArchiveList2_Archive_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b59a8 is the setting "sResourceArchiveList2:Archive")
#include "types/SettingInit.h"
extern "C" char desc_1420b59a8[];
extern "C" void dtor_1417967d0();
extern "C" int atexit(void (*)());

extern "C" void sub_14009dcb0() throw(...) {
    AddSetting<IniSettings>(desc_1420b59a8);
    atexit(dtor_1417967d0);
}
