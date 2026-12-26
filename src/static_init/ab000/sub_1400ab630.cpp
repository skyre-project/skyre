// name: Setting_fMoveGraphX3_Controls_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b8758 is the setting "fMoveGraphX3:Controls")
#include "types/SettingInit.h"
extern "C" char desc_1420b8758[];
extern "C" void dtor_14179f4e0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400ab630() throw(...) {
    AddSetting<IniSettings>(desc_1420b8758);
    atexit(dtor_14179f4e0);
}
