// name: Setting_fMeshLODLevel2FadeDist_Display_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d66e0 is the setting "fMeshLODLevel2FadeDist:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d66e0[];

extern "C" void sub_1417c0e50() {
    DestroySetting<IniPrefSettings>(fMeshLODLevel2FadeDist_Display_Setting);
}
