// name: Setting_fMeshLODLevel1FadeTreeDistance_Display_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d66f8 is the setting "fMeshLODLevel1FadeTreeDistance:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d66f8[];

extern "C" void sub_1417c0e00() {
    DestroySetting<IniPrefSettings>(fMeshLODLevel1FadeTreeDistance_Display_Setting);
}
