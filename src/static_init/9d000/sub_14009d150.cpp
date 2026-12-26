// name: Setting_iRetainFilenameOffsetTable_Archive_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b6038 is the setting "iRetainFilenameOffsetTable:Archive")
#include "types/SettingInit.h"
extern "C" char desc_1420b6038[];
extern "C" void dtor_141795f40();
extern "C" int atexit(void (*)());

extern "C" void sub_14009d150() throw(...) {
    AddSetting<IniSettings>(desc_1420b6038);
    atexit(dtor_141795f40);
}
