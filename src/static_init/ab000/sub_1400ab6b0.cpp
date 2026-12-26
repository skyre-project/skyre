// name: Setting_fMoveGraphY1_Controls_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b8710 is the setting "fMoveGraphY1:Controls")
#include "types/SettingInit.h"
extern "C" char desc_1420b8710[];
extern "C" void dtor_14179f530();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400ab6b0() throw(...) {
    AddSetting<IniSettings>(desc_1420b8710);
    atexit(dtor_14179f530);
}
