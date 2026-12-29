// name: Setting_iSaveGameScreenShotWidth_Display_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d7318 is the setting "iSaveGameScreenShotWidth:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d7318[];

extern "C" void sub_1417c3660() {
    DestroySetting<IniPrefSettings>(iSaveGameScreenShotWidth_Display_Setting);
}
