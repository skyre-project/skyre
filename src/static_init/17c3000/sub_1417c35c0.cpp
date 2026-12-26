// name: Setting_iSaveGameScreenShotHeight_Display_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d7330 is the setting "iSaveGameScreenShotHeight:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420d7330[];

extern "C" void sub_1417c35c0() {
    DestroySetting<IniPrefSettings>(DAT_1420d7330);
}
