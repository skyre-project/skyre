// name: Setting_bFacePathVector_Pathfinding_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d47c8 is the setting "bFacePathVector:Pathfinding")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d47c8[];
extern "C" void Setting_bFacePathVector_Pathfinding_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400f41a0() throw(...) {
    AddSetting<IniSettings>(bFacePathVector_Pathfinding_Setting);
    crt_atexit(Setting_bFacePathVector_Pathfinding_AtExit);
}
