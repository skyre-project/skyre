// name: Setting_fMoveGraphY3_Controls_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b8770 is the setting "fMoveGraphY3:Controls")
#include "types/SettingInit.h"
extern "C" char desc_1420b8770[];
extern "C" void dtor_14179f5d0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400ab7b0() throw(...) {
    AddSetting<IniSettings>(desc_1420b8770);
    atexit(dtor_14179f5d0);
}
