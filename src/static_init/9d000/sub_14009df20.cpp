// name: Setting_sStartingCell_General_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b5af8 is the setting "sStartingCell:General")
#include "types/SettingInit.h"
extern "C" char desc_1420b5af8[];
extern "C" void dtor_141796970();
extern "C" int atexit(void (*)());

extern "C" void sub_14009df20() throw(...) {
    AddSetting<IniSettings>(desc_1420b5af8);
    atexit(dtor_141796970);
}
