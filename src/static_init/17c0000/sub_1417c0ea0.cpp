// name: Setting_fMeshLODLevel2FadeTreeDistance_Display_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d6710 is the setting "fMeshLODLevel2FadeTreeDistance:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d6710[];

extern "C" void sub_1417c0ea0() {
    DestroySetting<IniPrefSettings>(fMeshLODLevel2FadeTreeDistance_Display_Setting);
}
