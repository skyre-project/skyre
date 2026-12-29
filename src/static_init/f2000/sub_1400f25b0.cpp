// name: Setting_bUseOldPathSmoothing_Pathfinding_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d4258 is the setting "bUseOldPathSmoothing:Pathfinding")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d4258[];
extern "C" void dtor_1417b67a0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400f25b0() throw(...) {
    AddSetting<IniSettings>(bUseOldPathSmoothing_Pathfinding_Setting);
    crt_atexit(dtor_1417b67a0);
}
