// name: Setting_iSize_H_Display_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d02c8 is the setting "iSize H:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420d02c8[];

extern "C" void sub_1417b33f0() {
    DestroySetting<IniPrefSettings>(DAT_1420d02c8);
}
