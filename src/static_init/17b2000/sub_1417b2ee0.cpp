// name: Setting_bFull_Screen_Display_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d0310 is the setting "bFull Screen:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420d0310[];

extern "C" void sub_1417b2ee0() {
    DestroySetting<IniPrefSettings>(DAT_1420d0310);
}
