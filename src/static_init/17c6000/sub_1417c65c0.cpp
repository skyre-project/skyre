// name: Setting_iNumFocusShadow_Display_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d9060 is the setting "iNumFocusShadow:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420d9060[];

extern "C" void sub_1417c65c0() {
    DestroySetting<IniPrefSettings>(DAT_1420d9060);
}
