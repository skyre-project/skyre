// name: Setting_iSaveGameScreenShotHeighWSt_Display_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d7360 is the setting "iSaveGameScreenShotHeighWSt:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420d7360[];

extern "C" void sub_1417c3610() {
    DestroySetting<IniPrefSettings>(DAT_1420d7360);
}
