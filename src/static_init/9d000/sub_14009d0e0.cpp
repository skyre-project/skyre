// name: Setting_iRetainDirectoryStringTable_Archive_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b6008 is the setting "iRetainDirectoryStringTable:Archive")
#include "types/SettingInit.h"
extern "C" char desc_1420b6008[];
extern "C" void dtor_141795ef0();
extern "C" int atexit(void (*)());

extern "C" void sub_14009d0e0() throw(...) {
    AddSetting<IniSettings>(desc_1420b6008);
    atexit(dtor_141795ef0);
}
