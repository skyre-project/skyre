// name: Setting_bUseRayCasts_Pathfinding_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d4270 is the setting "bUseRayCasts:Pathfinding")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d4270[];
extern "C" void dtor_1417b6840();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400f2690() throw(...) {
    AddSetting<IniSettings>(bUseRayCasts_Pathfinding_Setting);
    crt_atexit(dtor_1417b6840);
}
