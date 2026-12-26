// name: Setting_bRebuildPathIfSmootherFailed_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d4240 is the setting "bRebuildPathIfSmootherFailed:Pathfinding")
#include "types/SettingInit.h"
extern "C" char DAT_1420d4240[];

extern "C" void sub_1417b6700() {
    DestroySetting<IniSettings>(DAT_1420d4240);
}
