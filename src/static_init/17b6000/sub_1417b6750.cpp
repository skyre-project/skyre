// name: Setting_bUseAlternateSmoothingForPrime_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d4288 is the setting "bUseAlternateSmoothingForPrime:Pathfinding")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d4288[];

extern "C" void sub_1417b6750() {
    DestroySetting<IniSettings>(bUseAlternateSmoothingForPrime_Pathfinding_Setting);
}
