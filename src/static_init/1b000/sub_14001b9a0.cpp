// name: Setting_fDefaultWaterfallCurrentVelocity_HAVOK_Init  // src: EXE (the SettingT<INISettingCollection> at 14207bc90 is the setting "fDefaultWaterfallCurrentVelocity:HAVOK")
#include "types/SettingInit.h"
extern "C" char DAT_14207bc90[];
extern "C" void Setting_fDefaultWaterfallCurrentVelocity_HAVOK_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14001b9a0() throw(...) {
    AddSetting<IniSettings>(DAT_14207bc90);
    crt_atexit(Setting_fDefaultWaterfallCurrentVelocity_HAVOK_AtExit);
}
