// name: Setting_fMeshLODLevel1FadeDist_Display_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d66c8 is the setting "fMeshLODLevel1FadeDist:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420d66c8[];

extern "C" void sub_1417c0db0() {
    DestroySetting<IniPrefSettings>(DAT_1420d66c8);
}
