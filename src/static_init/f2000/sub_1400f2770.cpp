// name: Setting_bUseTangentSmoothing_Pathfinding_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d42a0 is the setting "bUseTangentSmoothing:Pathfinding")
#include "types/SettingInit.h"
extern "C" char desc_1420d42a0[];
extern "C" void dtor_1417b68e0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400f2770() throw(...) {
    AddSetting<IniSettings>(desc_1420d42a0);
    crt_atexit(dtor_1417b68e0);
}
