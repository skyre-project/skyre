// name: Setting_iSize_H_Display_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d02c8 is the setting "iSize H:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d02c8[];

extern "C" void sub_1417b33f0() {
    DestroySetting<IniPrefSettings>(iSize_H_Display_Setting);
}
