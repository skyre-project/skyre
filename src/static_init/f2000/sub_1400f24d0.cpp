// name: Setting_bRebuildPathIfSmootherFailed_Pathfinding_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d4240 is the setting "bRebuildPathIfSmootherFailed:Pathfinding")
#include "types/SettingInit.h"
extern "C" char desc_1420d4240[];
extern "C" void dtor_1417b6700();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400f24d0() throw(...) {
    AddSetting<IniSettings>(desc_1420d4240);
    crt_atexit(dtor_1417b6700);
}
