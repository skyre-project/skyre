// name: Setting_iRetainFilenameStringTable_Archive_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b6020 is the setting "iRetainFilenameStringTable:Archive")
#include "types/SettingInit.h"
extern "C" char desc_1420b6020[];
extern "C" void dtor_141795f90();
extern "C" int atexit(void (*)());

extern "C" void sub_14009d1c0() throw(...) {
    AddSetting<IniSettings>(desc_1420b6020);
    atexit(dtor_141795f90);
}
