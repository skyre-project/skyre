// name: Setting_fJumpAnimDelay_HAVOK_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b6968 is the setting "fJumpAnimDelay:HAVOK")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b6968[];
extern "C" void dtor_141799060();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400a1ad0() throw(...) {
    AddSetting<IniSettings>(fJumpAnimDelay_HAVOK_Setting);
    atexit(dtor_141799060);
}
