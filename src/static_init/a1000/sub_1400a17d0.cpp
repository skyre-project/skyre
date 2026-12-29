// name: Setting_fFootIKDistance_GamePlay_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b6998 is the setting "fFootIKDistance:GamePlay")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b6998[];
extern "C" void dtor_141798e80();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400a17d0() throw(...) {
    AddSetting<IniSettings>(fFootIKDistance_GamePlay_Setting);
    atexit(dtor_141798e80);
}
