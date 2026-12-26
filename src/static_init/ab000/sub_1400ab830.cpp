// name: Setting_fMovementAxisDeadzone_Controls_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b8320 is the setting "fMovementAxisDeadzone:Controls")
#include "types/SettingInit.h"
extern "C" char desc_1420b8320[];
extern "C" void dtor_14179f620();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400ab830() throw(...) {
    AddSetting<IniSettings>(desc_1420b8320);
    atexit(dtor_14179f620);
}
