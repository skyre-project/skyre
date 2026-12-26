// name: Setting_sStartingCellX_General_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b5b28 is the setting "sStartingCellX:General")
#include "types/SettingInit.h"
extern "C" char desc_1420b5b28[];
extern "C" void dtor_1417969c0();
extern "C" int atexit(void (*)());

extern "C" void sub_14009df90() throw(...) {
    AddSetting<IniSettings>(desc_1420b5b28);
    atexit(dtor_1417969c0);
}
