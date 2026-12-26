// name: Setting_bUseActorAvoidBox_Pathfinding_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d49c0 is the setting "bUseActorAvoidBox:Pathfinding")
#include "types/SettingInit.h"
extern "C" char DAT_1420d49c0[];
extern "C" void dtor_1417b7760();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400f5270() throw(...) {
    AddSetting<IniSettings>(DAT_1420d49c0);
    crt_atexit(dtor_1417b7760);
}
