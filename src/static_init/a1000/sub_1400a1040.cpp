// name: Setting_bDisableAllGore_General_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b6a10 is the setting "bDisableAllGore:General")
#include "types/SettingInit.h"
extern "C" char desc_1420b6a10[];
extern "C" void dtor_1417983d0();
extern "C" int atexit(void (*)());

extern "C" void sub_1400a1040() throw(...) {
    AddSetting<IniSettings>(desc_1420b6a10);
    atexit(dtor_1417983d0);
}
