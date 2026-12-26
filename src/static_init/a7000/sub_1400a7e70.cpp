// name: Setting_fProcessListsUpdateTimeMax_General_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b7f98 is the setting "fProcessListsUpdateTimeMax:General")
#include "types/SettingInit.h"
extern "C" char desc_1420b7f98[];
extern "C" void dtor_14179d780();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400a7e70() throw(...) {
    AddSetting<IniSettings>(desc_1420b7f98);
    atexit(dtor_14179d780);
}
