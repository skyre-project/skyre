// name: Setting_fAvoidNodeRadiusAdd_Pathfinding_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d45a8 is the setting "fAvoidNodeRadiusAdd:Pathfinding")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d45a8[];
extern "C" void dtor_1417b6eb0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400f36f0() throw(...) {
    AddSetting<IniSettings>(fAvoidNodeRadiusAdd_Pathfinding_Setting);
    atexit(dtor_1417b6eb0);
}
