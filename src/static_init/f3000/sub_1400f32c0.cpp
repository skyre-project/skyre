// name: Setting_fDefaultStaticAvoidNodeRadius_Pathfinding_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d4498 is the setting "fDefaultStaticAvoidNodeRadius:Pathfinding")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d4498[];
extern "C" void dtor_1417b6c90();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400f32c0() throw(...) {
    AddSetting<IniSettings>(fDefaultStaticAvoidNodeRadius_Pathfinding_Setting);
    atexit(dtor_1417b6c90);
}
