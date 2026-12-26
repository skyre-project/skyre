// name: Setting_fMoveGraphX2_Controls_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b8728 is the setting "fMoveGraphX2:Controls")
#include "types/SettingInit.h"
extern "C" char desc_1420b8728[];
extern "C" void dtor_14179f490();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400ab5b0() throw(...) {
    AddSetting<IniSettings>(desc_1420b8728);
    atexit(dtor_14179f490);
}
