// name: Setting_fReverbTransitionTime_Audio_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b4ae8 is the setting "fReverbTransitionTime:Audio")
#include "types/SettingInit.h"
extern "C" char desc_1420b4ae8[];
extern "C" void dtor_141792570();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400937f0() throw(...) {
    AddSetting<IniSettings>(desc_1420b4ae8);
    atexit(dtor_141792570);
}
