// name: Setting_bUseTaskletsToRecomputeBounds_Pathfinding_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b31b8 is the setting "bUseTaskletsToRecomputeBounds:Pathfinding")
#include "types/SettingInit.h"
extern "C" char DAT_1420b31b8[];
extern "C" void dtor_14178da70();
extern "C" int atexit(void (*)());

extern "C" void sub_140088340() throw(...) {
    AddSetting<IniSettings>(DAT_1420b31b8);
    atexit(dtor_14178da70);
}
