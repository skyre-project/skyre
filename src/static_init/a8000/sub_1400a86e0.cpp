// name: Setting_fControllerBufferDepth_Controls_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b80c0 is the setting "fControllerBufferDepth:Controls")
#include "types/SettingInit.h"
extern "C" char Setting_fControllerBufferDepth_Controls[];
extern "C" void dtor_14179db60();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400a86e0() throw(...) {
    AddSetting<IniSettings>(Setting_fControllerBufferDepth_Controls);
    atexit(dtor_14179db60);
}
