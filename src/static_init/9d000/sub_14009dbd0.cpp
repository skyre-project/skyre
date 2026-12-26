// name: Setting_sArchiveList_Archive_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b5978 is the setting "sArchiveList:Archive")
#include "types/SettingInit.h"
extern "C" char desc_1420b5978[];
extern "C" void dtor_141796730();
extern "C" int atexit(void (*)());

extern "C" void sub_14009dbd0() throw(...) {
    AddSetting<IniSettings>(desc_1420b5978);
    atexit(dtor_141796730);
}
