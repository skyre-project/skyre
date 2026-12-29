// name: Setting_fAcceptableErrorRatio_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d4468 is the setting "fAcceptableErrorRatio:Pathfinding")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d4468[];

extern "C" void sub_1417b6bf0() {
    DestroySetting<IniSettings>(fAcceptableErrorRatio_Pathfinding_Setting);
}
