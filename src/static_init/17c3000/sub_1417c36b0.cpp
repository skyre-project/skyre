// name: Setting_iSaveGameScreenShotWidthWS_Display_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d7348 is the setting "iSaveGameScreenShotWidthWS:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d7348[];

extern "C" void sub_1417c36b0() {
    DestroySetting<IniPrefSettings>(iSaveGameScreenShotWidthWS_Display_Setting);
}
