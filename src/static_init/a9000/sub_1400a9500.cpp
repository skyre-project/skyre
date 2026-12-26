// name: Setting_fMinFailureDistance_Pathfinding_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b8258 is the setting "fMinFailureDistance:Pathfinding")
#include "types/SettingInit.h"
extern "C" char desc_1420b8258[];
extern "C" void dtor_14179dff0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400a9500() throw(...) {
    AddSetting<IniSettings>(desc_1420b8258);
    atexit(dtor_14179dff0);
}
