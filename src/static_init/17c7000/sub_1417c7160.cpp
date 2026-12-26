// name: Setting_bSimpleLighting_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d9660 is the setting "bSimpleLighting:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420d9660[];

extern "C" void sub_1417c7160() {
    DestroySetting<IniSettings>(DAT_1420d9660);
}
