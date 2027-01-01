// name: Setting_bAutoSaveOnUserStale_SaveGame_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bc9c0 is the setting "bAutoSaveOnUserStale:SaveGame")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char desc_1420bc9c0[];
extern "C" void dtor_1417ad570();
extern "C" int atexit(void (*)());

extern "C" void sub_1400c3e10() throw(...) {
    AddSetting<IniSettings>(desc_1420bc9c0);
    atexit(dtor_1417ad570);
}
