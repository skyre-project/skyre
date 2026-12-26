// name: Setting_fWarpRequestActorRadius_Pathfinding_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b8210 is the setting "fWarpRequestActorRadius:Pathfinding")
#include "types/SettingInit.h"
extern "C" char desc_1420b8210[];
extern "C" void dtor_14179e0e0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400a9680() throw(...) {
    AddSetting<IniSettings>(desc_1420b8210);
    atexit(dtor_14179e0e0);
}
