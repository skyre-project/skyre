// name: Setting_fNodeDistanceThreshold_Pathfinding_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b89f8 is the setting "fNodeDistanceThreshold:Pathfinding")
#include "types/SettingInit.h"
extern "C" char desc_1420b89f8[];
extern "C" void dtor_14179fb40();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400abff0() throw(...) {
    AddSetting<IniSettings>(desc_1420b89f8);
    atexit(dtor_14179fb40);
}
