// name: Setting_fMovementBlockedTimer_Pathfinding_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b7108 is the setting "fMovementBlockedTimer:Pathfinding")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b7108[];
extern "C" void dtor_14179a880();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400a4120() throw(...) {
    AddSetting<IniSettings>(fMovementBlockedTimer_Pathfinding_Setting);
    atexit(dtor_14179a880);
}
