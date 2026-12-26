// name: Setting_fMaxMoveRampDownDelta_Controls_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b82f0 is the setting "fMaxMoveRampDownDelta:Controls")
#include "types/SettingInit.h"
extern "C" char desc_1420b82f0[];
extern "C" void dtor_14179f300();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400ab330() throw(...) {
    AddSetting<IniSettings>(desc_1420b82f0);
    atexit(dtor_14179f300);
}
