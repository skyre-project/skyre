// name: Setting_fMoveGraphY2_Controls_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b8740 is the setting "fMoveGraphY2:Controls")
#include "types/SettingInit.h"
extern "C" char desc_1420b8740[];
extern "C" void dtor_14179f580();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400ab730() throw(...) {
    AddSetting<IniSettings>(desc_1420b8740);
    atexit(dtor_14179f580);
}
