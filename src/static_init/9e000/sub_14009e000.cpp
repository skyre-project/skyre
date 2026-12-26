// name: Setting_sStartingCellY_General_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b5b40 is the setting "sStartingCellY:General")
#include "types/SettingInit.h"
extern "C" char desc_1420b5b40[];
extern "C" void dtor_141796a10();
extern "C" int atexit(void (*)());

extern "C" void sub_14009e000() throw(...) {
    AddSetting<IniSettings>(desc_1420b5b40);
    atexit(dtor_141796a10);
}
