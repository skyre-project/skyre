// name: Setting_fMoveGraphX1_Controls_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b86f8 is the setting "fMoveGraphX1:Controls")
#include "types/SettingInit.h"
extern "C" char desc_1420b86f8[];
extern "C" void dtor_14179f440();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400ab530() throw(...) {
    AddSetting<IniSettings>(desc_1420b86f8);
    atexit(dtor_14179f440);
}
